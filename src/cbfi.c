#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

// Required: https://www.hboehm.info/gc
#include <gc.h>
#define malloc GC_malloc
#define calloc(m,n) GC_malloc((m)*(n))
#define realloc GC_realloc
#define free GC_free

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

#include "map.c"
#include "utstring.h"


char *Execute(const char *bfcode) {
	UT_string *result; utstring_new(result);
	Node *paper = mknode(0, NULL, NULL);
	UT_array *loop; utarray_new(loop, &ut_ull_icd);
	hashmap *jumpmap = hashmap_create();
	ull tmpval;
	
	char c = bfcode[0];
	for (ull sp=0; c; c=bfcode[++sp]) {
		if (c == '[') {
			if (paper->val) {
				utarray_push_back(loop, &sp);

			} else {
				if (hashmap_get(jumpmap, &sp, sizeof(ull), &tmpval)) {
					sp = tmpval;
					continue;
				}

				char d = bfcode[sp+1];
				ull depth = 0;
				
				for(ull i=sp+1; d; d=bfcode[++i]) {
					if (d == '[') {
						++depth;
					} else if (d == ']') {
						if (!depth--) {
							if (utarray_len(loop))
								hashmap_set(jumpmap, &sp, sizeof(ull), i);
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
	
	return utstring_body(result);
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

	//Execute_rc("+[-->-[>>+>-----<<]<--<---]>-.>>>+.>>..+++[.>]<<<<.+++.------.<<-.>>>>+.(72)");
	//Execute_file("../_test/mandelbrot.bf");
	//Execute_file("../_test/awib.bf");
	//Execute_file("../_test/long.bf");

	return 0;
}
