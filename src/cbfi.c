#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

typedef unsigned char u8;
typedef signed long long ll;
typedef unsigned long long ull;

#include "utarray.h"
static const UT_icd ut_ull_icd UTARRAY_UNUSED = {sizeof(ull),NULL,NULL,NULL};

#include "uthash.h"
#include "utstring.h"

struct Jumpmap {
	ull to_jump_to;
	
	ull id;
	UT_hash_handle hh;
};
typedef struct Jumpmap Jumpmap;

struct Paper {
	u8 val;
	
	ll id;
	UT_hash_handle hh;
};
typedef struct Paper Paper;

char *Execute(const char *bfcode) {
	UT_string *result; utstring_new(result);
	UT_array *loop; utarray_new(loop, &ut_ull_icd);
	Jumpmap *jm_head = NULL;
	Paper *paper_head = NULL, *paper_node;
	ll paper_idx = 0;
	
	char c = bfcode[0];
	for (ull sp=0; c; c=bfcode[++sp]) {
		if (c == '[') {
			HASH_FIND(hh, paper_head, &paper_idx, sizeof(ll), paper_node);
			if (paper_node && paper_node->val) {
				utarray_push_back(loop, &sp);

			} else {
				Jumpmap *jm_node = NULL;
				HASH_FIND(hh, jm_head, &sp, sizeof(ull), jm_node);
				if (jm_node) {
					sp = jm_node->to_jump_to;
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
								jm_node = (Jumpmap *)malloc(sizeof *jm_node);
								jm_node->id = sp;
								jm_node->to_jump_to = i;
								HASH_ADD(hh, jm_head, id, sizeof(ull), jm_node);
							}
							sp = i;
							break;
						}
					}
				}
			}
		
		} else if (c == ']') {
			HASH_FIND(hh, paper_head, &paper_idx, sizeof(ll), paper_node);
			if (paper_node && paper_node->val) {
				sp = *(ull *)utarray_back(loop);
				
			} else {
				utarray_pop_back(loop);
			}
		
		} else if (c == '<') {
			--paper_idx;
		
		} else if (c == '>') {
			++paper_idx;
		
		} else if (c == '+') {
			HASH_FIND(hh, paper_head, &paper_idx, sizeof(ll), paper_node);
			if (paper_node) {
				++paper_node->val;
			} else {
				paper_node = (Paper *)malloc(sizeof *paper_node);
				paper_node->id = paper_idx, paper_node->val = 1;
				HASH_ADD(hh, paper_head, id, sizeof(ll), paper_node);
			}
		
		} else if (c == '-') {
			HASH_FIND(hh, paper_head, &paper_idx, sizeof(ll), paper_node);
			if (paper_node) {
				--paper_node->val;

			} else {
				paper_node = (Paper *)malloc(sizeof *paper_node);
				paper_node->id = paper_idx, paper_node->val = -1;
				HASH_ADD(hh, paper_head, id, sizeof(ll), paper_node);
			}
		
		} else if (c == '.') {
			HASH_FIND(hh, paper_head, &paper_idx, sizeof(ll), paper_node);
			if (paper_node) {
				putchar(paper_node->val);
				utstring_printf(result, "%c", paper_node->val);

			} else {
				putchar(0);
				utstring_printf(result, "%c", 0);
			}
		
		} else if (c == ',') {
			HASH_FIND(hh, paper_head, &paper_idx, sizeof(ll), paper_node);
			if (paper_node) {
				paper_node->val = getchar();
				
			} else {
				paper_node = (Paper *)malloc(sizeof *paper_node);
				paper_node->id = paper_idx, paper_node->val = getchar();
				HASH_ADD(hh, paper_head, id, sizeof(ll), paper_node);
			}
		}
	}
	utarray_free(loop);
	
	Jumpmap *jm_node, *jm_tmp;
	HASH_ITER(hh, jm_head, jm_node, jm_tmp) {
		HASH_DEL(jm_head, jm_node);
		free(jm_node);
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
