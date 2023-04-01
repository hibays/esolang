#include <gc/gc.h>
#include <stdio.h>
#include <stdlib.h>

// Required: https://www.hboehm.info/gc
#include <gc.h>


typedef unsigned char u8;
typedef unsigned long long ull;

typedef struct node Node;
struct node {
	u8 val;
	Node *last, *next;
};

typedef struct node2 Node2;
struct node2 {
	ull val;
	Node2 *last, *next;
};

Node *mknode(u8 val, Node *last, Node *next) {
	Node *nnode = (Node *)GC_malloc(sizeof(Node));
	
	nnode->val  = val;
	nnode->last = last;
	nnode->next = next;
	
	return nnode;
}

Node2 *mknode2(ull val, Node2 *last, Node2 *next) {
	Node2 *nnode = (Node2 *)GC_malloc(sizeof(Node2));
	
	nnode->val  = val;
	nnode->last = last;
	nnode->next = next;
	
	return nnode;
}

#include "map.c"

Node *Execute(const char *bfcode) {
	Node *result = mknode(0, NULL, NULL);
	Node  *paper = mknode(0, NULL, NULL);
	Node2  *loop = mknode2(0, NULL, NULL);
	hashmap *jump = hashmap_create();
	ull tmpval;
	
	char c = bfcode[0];
	for (ull sp=0; c; c=bfcode[++sp]) {
		if (c == '[') {
			if (paper->val) {
				loop->val = sp;
				loop->next = mknode2(0, loop, NULL);
				loop = loop->next;

			} else {
				if (hashmap_get(jump, &sp, sizeof(ull), &tmpval)) {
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
							if (loop->last)
								hashmap_set(jump, &sp, sizeof(ull), i);
							sp = i;
							break;
						}
					}
				}
			}
		
		} else if (c == ']') {
			if (paper->val) {
				sp = loop->last->val;
				
			} else {
				loop = loop->last;
				GC_free(loop->next);
				loop->next = NULL;
			}
		
		} else if (c == '<') {
			if (!paper->last)
				paper->last = mknode(0, NULL, paper);
			paper = paper->last;
		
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
			
			result->val = paper->val;
			result->next = mknode(0, result, NULL);
			result = result->next;
		
		} else if (c == ',') {
			paper->val = getchar();
	
		}
	}
	hashmap_free(jump);
	
	return result;
}

char *Execute_rc(const char *bfcode) {
	Node *res = Execute(bfcode);

	ull length = 0;
	while (res->last) {
		res = res->last;
		++length;
	}
	
	char *cres = GC_malloc(length+1);
	for (ull i=0; i<length; ++i) {
		cres[i] = res->val;
		res = res->next;
	}
	cres[length] = '\0';

	return cres;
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

	return Execute_rc(code);
}

int main(int argc, char *argv[]) {

	for (short i = 0; i < argc; ++i) {
		if (!access(argv[i], 4)) {
			char *res = Execute_file(argv[i]);
		}
		else {
			char *res = Execute_rc(argv[i]);
		}
	}

	//Execute_rc("+[-->-[>>+>-----<<]<--<---]>-.>>>+.>>..+++[.>]<<<<.+++.------.<<-.>>>>+.(72)");
	//Execute_file("../_test/mandelbrot.bf");
	//Execute_file("../_test/awib.bf");
	//Execute_file("../_test/long.bf");

	return 0;
}
