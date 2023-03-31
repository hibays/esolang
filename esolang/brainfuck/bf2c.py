'''To compile a brainfuck code to c code'''

__all__ = ['compile', 'compile2']

Template2 = '''#include <stdio.h>
#include <stdlib.h>

typedef struct node Node;
struct node {{
	unsigned char val;
	Node *last, *next;
}};

Node *mknode(unsigned char val, Node *last, Node *next) {{
	Node *nnode = (Node *)malloc(sizeof(Node));
	
	nnode->val  = val;
	nnode->last = last;
	nnode->next = next;
	
	return nnode;
}}

void rmove(Node **paper) {{
	if (!(*paper)->next)
		(*paper)->next = mknode(0, *paper, NULL);
	*paper = (*paper)->next;
}}

void lmove(Node **paper) {{
	if (!(*paper)->last)
		(*paper)->last = mknode(0, NULL, *paper);
	*paper = (*paper)->last;
}}

int main() {{
	Node *paper = mknode(0, NULL, NULL);
	
	{0}

	if (paper->next) {{
		Node *r = paper->next;
		while (r->next) {{
			r = r->next;
			free(r->last);
		}}
		free(r);
	}}
	while (paper->last) {{
		paper = paper->last;
		free(paper->next);
	}}
	free(paper);

	return 0;
}}'''

Template = '''#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {{
	/*unsigned char *ptr = malloc({0});
	memset(ptr, '\\0', {0});
	ptr += {0} >> 1;*/
	unsigned char paper[{0}] = {{0}};
	unsigned char *ptr = &paper[{0} >> 1];
	
	{1}
	//free(ptr);
	return 0;
}}'''

from .bfparser import *

def compile(code, Template=Template2) :
	'''Compile brainfuck to optimize c code based on list
	 in: brainfuck code str
	out: c code str
	'''
	code = middleopt(initopt(code))
	depth = bytearray(b'\n\t')
	ccode = bytearray()
	
	for i in code :
		op = i & 7
		i >>= 3
		if not op : # std in/out
			ccode.extend(depth.join(
				(b'putchar(paper->val);',)*i
				if i > 0 else
				(b'paper->val = getchar();',)*-i))
		elif op == 1 : # <>
			ccode.extend(depth.join(
				(b'rmove(&paper);',)*i
				if i > 0 else
				(b'lmove(&paper);',)*-i))
		elif op == 2 : # []
			if i > 0 :
				for _ in range(i) :
					ccode.extend(b'while (paper->val) {')
					depth.append(b'\t'[0])
					ccode.extend(depth)
			else :
				for _ in range(-i) :
					ccode.pop()
					depth.pop()
					ccode.extend(b'}'+depth)
			continue
		elif op == 3 : # +-
			ccode.extend(b'paper->val += %d;' % i)
		elif op == 4 : # set value to zero
			if i :
				ccode.extend(depth.join((
					(b'rmove(&paper);',)*i +
					(b'paper->val = 0;',) + 
					(b'lmove(&paper);',)*i)
					if i > 0 else (
					(b'lmove(&paper);',)*-i +
					(b'paper->val = 0;',) + 
					(b'rmove(&paper);',)*-i)
				))
					
			else :
				ccode.extend(b'paper->val = 0;')
			
		ccode.extend(depth)
		
	return Template.format(ccode.decode())

def _compile(code, state_size=8192, Template=Template) :
	'''Simple compiler to compile brainfuck to c
	 in: brainfuck code str
	out: c code str
	'''
	code = initopt(code)
	_depth = bytearray(b'\n\t')
	ccode = bytearray()
	for i in code :
		if   i == '[' :
			ccode.extend(b'while (*ptr) {')
			_depth.append(b'\t'[0])
		elif i == ']' :
			ccode.pop()
			_depth.pop()
			ccode.append(b'}'[0])
		elif i == '>' : ccode.extend(b'++ptr;')
		elif i == '<' : ccode.extend(b'--ptr;')
		elif i == '+' : ccode.extend(b'++*ptr;')
		elif i == '-' : ccode.extend(b'--*ptr;')
		elif i == '.' : ccode.extend(b'putchar(*ptr);')
		elif i == ',' : ccode.extend(b'*ptr = getchar();')
		elif i == '0' : ccode.extend(b'*ptr = 0;')
		ccode.extend(_depth)
		
	return Template.format(state_size, ccode.decode())

def compile2(code, state_size=8192, Template=Template) :
	'''Compile brainfuck to optimize c
	 in: brainfuck code str
	out: c code str
	'''
	code = middleopt(initopt(code))
	depth = bytearray(b'\n\t')
	ccode = bytearray()
	
	for i in code :
		op = i & 7
		i >>= 3
		if not op : # std in/out
			ccode.extend(depth.join(
				(b'putchar(*ptr);',)*i
				if i > 0 else
				(b'*ptr = getchar();',)*-i))
		elif op == 1 : # <>
			ccode.extend(b'ptr += %d;' % i)
		elif op == 2 : # []
			if i > 0 :
				for _ in range(i) :
					ccode.extend(b'while (*ptr) {')
					depth.append(b'\t'[0])
					ccode.extend(depth)
			else :
				for _ in range(-i) :
					ccode.pop(); depth.pop()
					ccode.extend(b'}'+depth)
			continue
		elif op == 3 : # +-
			ccode.extend(b'*ptr += %d;' % i)
		elif op == 4 : # set value to zero
			ccode.extend(
				(b'*(ptr+ %d)= 0;' % i)
				if i else
				b'*ptr = 0;')
			
		ccode.extend(depth)
		
	return Template.format(state_size, ccode.decode())
