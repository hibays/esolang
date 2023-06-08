#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

typedef unsigned char u8;
typedef unsigned long long ull;

typedef struct node Node;
struct node {
	u8 val;
	Node *prev, *next;
};

Node *mknode(u8 val, Node *prev, Node *next) {
	Node *nnode = (Node *)malloc(sizeof(Node));
	
	nnode->val  = val;
	nnode->prev = prev;
	nnode->next = next;
	
	return nnode;
}

#include "utarray.h"
static const UT_icd ut_ull_icd UTARRAY_UNUSED = {sizeof(ull),NULL,NULL,NULL};

#include "uthash.h"
#include "utstring.h"

struct Jumpmap {
	ull to_jump_to;
	
	ull sp;
	UT_hash_handle hh;
};
typedef struct Jumpmap Jumpmap;

char *Execute(const char *bfcode) {
	UT_string *result; utstring_new(result);
	Node *paper = mknode(0, NULL, NULL);
	UT_array *loop; utarray_new(loop, &ut_ull_icd);
	Jumpmap *_jm_head = NULL;
	
	char c = bfcode[0];
	for (ull sp=0; c; c=bfcode[++sp]) {
		if (c == '[') {
			if (paper->val) {
				utarray_push_back(loop, &sp);

			} else {
				Jumpmap *_jm_node = NULL;
				HASH_FIND(hh, _jm_head, &sp, sizeof(ull), _jm_node);
				if (_jm_node) {
					sp = _jm_node->to_jump_to;
					continue;
				}

				char d = bfcode[sp+1];
				ull depth = 0;
				
				for(ull i=sp+1; d; d=bfcode[++i]) {
					if (d == '[') {
						++depth;
					} else if (d == ']') {
						if (!depth--) {
							if (utarray_len(loop)) {
								_jm_node = (Jumpmap *)malloc(sizeof *_jm_node);
								_jm_node->sp = sp;
								_jm_node->to_jump_to = i;
								HASH_ADD(hh, _jm_head, sp, sizeof(ull), _jm_node);
							}
							sp = i;
							break;
						}
					}
				}
			}
		
		} else if (c == ']') {
			if (paper->val) {
				sp = *(ull *)utarray_back(loop);
				
			} else {
				utarray_pop_back(loop);
			}
		
		} else if (c == '<') {
			if (!paper->prev)
				paper->prev = mknode(0, NULL, paper);
			paper = paper->prev;
		
		} else if (c == '>') {
			if (!paper->next)
				paper->next = mknode(0, paper, NULL);
			paper = paper->next;
		
		} else if (c == '+') {
			++paper->val;
		
		} else if (c == '-') {
			--paper->val;
		
		} else if (c == '.') {
			putchar(paper->val);
			
			utstring_printf(result, "%c", paper->val);
		
		} else if (c == ',') {
			paper->val = getchar();
	
		}
	}
	utarray_free(loop);
	
	for (; paper->next; paper = paper->next);
	for (; paper->prev;) {
		paper->prev = paper;
		free(paper->next);
		paper->next = NULL;
	}
	
	Jumpmap *_jm_node, *_jm_tmp;
	HASH_ITER(hh, _jm_head, _jm_node, _jm_tmp) {
		HASH_DEL(_jm_head, _jm_node);
		free(_jm_node);
    }
	
	char *_res = (char *)malloc(utstring_len(result)+1);
	strcpy(_res, utstring_body(result));
	utstring_free(result);
	
	return _res;
}

#include <sys/stat.h>

char *Execute_file(const char *file) {
	struct stat buf;
	stat(file, &buf);
	const ull fsize = buf.st_size;
	
	FILE *fp = fopen(file, "rb");
	if(fp == NULL) {
        perror("Failed to open input file");
        return NULL;
    }

	char code[fsize];
	for(ull i=0; i<=fsize; ++i)
		code[i] = getc(fp);
	fclose(fp);

	return Execute(code);
}

int main(int argc, char *argv[]) {

	for (short i = 0; i < argc; ++i) {
		if (!access(argv[i], 4)) {
			char *res = Execute_file(argv[i]);
		}
		else {
			char *res = Execute(argv[i]);
		}
	}

	Execute_file("../esolang/_test/mandelbrot.bf");
	//Execute_file("../esolang/_test/awib.bf");
	//Execute_file("../esolang/_test/long.bf");

	return 0;
}
