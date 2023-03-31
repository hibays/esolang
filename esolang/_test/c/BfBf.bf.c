#include <stdio.h>
#include <stdlib.h>

typedef struct node Node;
struct node {
	unsigned char val;
	Node *last, *next;
};

Node *mknode(unsigned char val, Node *last, Node *next) {
	Node *nnode = (Node *)malloc(sizeof(Node));
	
	nnode->val  = val;
	nnode->last = last;
	nnode->next = next;
	
	return nnode;
}

void rmove(Node **paper) {
	if (!(*paper)->next)
		(*paper)->next = mknode(0, *paper, NULL);
	*paper = (*paper)->next;
}

void lmove(Node **paper) {
	if (!(*paper)->last)
		(*paper)->last = mknode(0, NULL, *paper);
	*paper = (*paper)->last;
}

int main() {
	Node *paper = mknode(0, NULL, NULL);
	
	paper->val = getchar();
	while (paper->val) {
		paper->val += -43;
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -14;
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							paper->val += -2;
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								paper->val += -29;
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									paper->val += -2;
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										paper->val = 0;
										paper->val += 8;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										while (paper->val) {
											paper->val = 0;
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val = 0;
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										while (paper->val) {
											paper->val = 0;
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
										}
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									paper->val = 0;
									paper->val += 7;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
									while (paper->val) {
										paper->val = 0;
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val = 0;
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
									while (paper->val) {
										paper->val = 0;
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
									}
								}
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								paper->val = 0;
								paper->val += 6;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
								}
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
								}
								lmove(&paper);
								while (paper->val) {
									paper->val = 0;
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val = 0;
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
								}
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
								}
								lmove(&paper);
								while (paper->val) {
									paper->val = 0;
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
								}
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							paper->val = 0;
							paper->val += 5;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
							while (paper->val) {
								paper->val = 0;
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								lmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
								}
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
								}
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val = 0;
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
							while (paper->val) {
								paper->val = 0;
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								lmove(&paper);
								paper->val = 0;
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
								}
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
								}
								lmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
							}
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						paper->val += 4;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						while (paper->val) {
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							lmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						while (paper->val) {
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							lmove(&paper);
							paper->val = 0;
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
						}
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					paper->val = 0;
					paper->val += 3;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					while (paper->val) {
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val = 0;
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					while (paper->val) {
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
					}
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				paper->val = 0;
				paper->val += 2;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				while (paper->val) {
					paper->val = 0;
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val = 0;
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				while (paper->val) {
					paper->val = 0;
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
				}
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			paper->val = 0;
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val = 0;
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
			}
		}
		lmove(&paper);
		lmove(&paper);
		paper->val = getchar();
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
	}
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
	}
	lmove(&paper);
	while (paper->val) {
		paper->val = 0;
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	paper->val = 0;
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
	}
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
	}
	lmove(&paper);
	while (paper->val) {
		paper->val = 0;
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	paper->val += 1;
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	paper->val += 1;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
	}
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
	}
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
	}
	lmove(&paper);
	while (paper->val) {
		paper->val = 0;
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
	}
	lmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
	}
	rmove(&paper);
	paper->val = 0;
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
	}
	lmove(&paper);
	while (paper->val) {
		paper->val = 0;
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	paper->val = 0;
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	paper->val = 0;
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		paper->val += -1;
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										while (paper->val) {
											paper->val = 0;
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
										}
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										while (paper->val) {
											paper->val = 0;
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										lmove(&paper);
										paper->val = 0;
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val = 0;
											paper->val += 1;
											while (paper->val) {
												rmove(&paper);
												paper->val = 0;
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
												}
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
												}
												lmove(&paper);
												while (paper->val) {
													paper->val = 0;
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val = 0;
														rmove(&paper);
														paper->val = 0;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															paper->val += -1;
														}
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val = 0;
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													lmove(&paper);
													paper->val = 0;
													rmove(&paper);
													paper->val = 0;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val = 0;
													}
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val = 0;
													}
													lmove(&paper);
												}
												lmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
												}
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
												}
												lmove(&paper);
												while (paper->val) {
													paper->val = 0;
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val = 0;
														rmove(&paper);
														paper->val = 0;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															paper->val += -1;
														}
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val = 0;
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													lmove(&paper);
													paper->val = 0;
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
													rmove(&paper);
													paper->val = 0;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val = 0;
													}
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val = 0;
													}
													lmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val = 0;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -7;
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														paper->val = 0;
														rmove(&paper);
														paper->val = 0;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															paper->val += -1;
														}
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val = 0;
													}
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													paper->val = 0;
												}
												lmove(&paper);
											}
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											paper->val = 0;
										}
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
									while (paper->val) {
										paper->val = 0;
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
									}
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
									while (paper->val) {
										paper->val = 0;
										paper->val += 1;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									lmove(&paper);
									paper->val = 0;
									paper->val += 1;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
										}
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
									}
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
										paper->val = 0;
										paper->val += 1;
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
											}
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
											while (paper->val) {
												paper->val = 0;
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												lmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
												}
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
												}
												lmove(&paper);
											}
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
											while (paper->val) {
												paper->val = 0;
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												lmove(&paper);
												paper->val = 0;
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
												}
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val = 0;
												}
												lmove(&paper);
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -7;
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											paper->val += 1;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													paper->val = 0;
													rmove(&paper);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
													}
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													paper->val = 0;
												}
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
												}
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val = 0;
											}
											lmove(&paper);
										}
										rmove(&paper);
										paper->val = 0;
									}
								}
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
									}
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
								}
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						while (paper->val) {
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							lmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
						}
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						while (paper->val) {
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							lmove(&paper);
							paper->val = 0;
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
							}
							lmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						putchar(paper->val);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					while (paper->val) {
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
					}
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					while (paper->val) {
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					while (paper->val) {
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val = 0;
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					while (paper->val) {
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				paper->val = getchar();
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				while (paper->val) {
					paper->val = 0;
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val = 0;
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				while (paper->val) {
					paper->val = 0;
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
			}
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val = 0;
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val = 0;
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
				}
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val = 0;
				}
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		paper->val += 1;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
		}
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
		while (paper->val) {
			paper->val = 0;
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
		}
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		rmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
		while (paper->val) {
			paper->val = 0;
			paper->val += 1;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
				}
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			lmove(&paper);
			paper->val = 0;
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			rmove(&paper);
			paper->val = 0;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
			}
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
	}
	

	if (paper->next) {
		Node *r = paper->next;
		while (r->next) {
			r = r->next;
			free(r->last);
		}
		free(r);
	}
	while (paper->last) {
		paper = paper->last;
		free(paper->next);
	}
	free(paper);

	return 0;
}