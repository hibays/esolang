'''Interpreter of brainfuck in python'''

__all__ = ['RunBf']
try :
	from .bfparser import *
except :
	from bfparser import *

from os import write, read
from time import sleep

def _RunBf(code) :
	'''
	note: the Turing Paper based on dict, so needn't apply memory at start
	'''
	res = bytearray()
	code = middleopt(initopt(code))
	codelen = len(code)
	paper = Paper()
	iid = idx = 0
	loop = []
	while iid < codelen :
		i = code[iid]
		op = i & 7
		i >>= 3
		if not op : # std in/out
			if i > 0 : # output
				res.extend(bytes((paper[idx],))*i)
				write(1, res[-i:])
			else : # neg: input
				paper[idx] = read(0, 1)[0]
		elif op == 1 : idx += i # <>
		elif op == 2 : # []
			if i > 0 :
				if paper[idx] :
					loop.extend((iid,)*i)
			elif loop :
				if paper[idx] : iid = loop[-1]
				else :
					del loop[i:], paper[idx]
		elif op == 3 : # +-
			paper[idx] = i + paper[idx] & 255
		elif op == 4 : # set cell to zero
			del paper[idx]
		iid += 1
		
		#print(f'{idx}->{paper[idx]}, {paper}\n{loop} {res}')
		#sleep(0.005)
		
	return 
	
def RunBf(code) :
	'''
	note: the Turing Paper based on dict, so needn't apply memory at start
	'''
	res = bytearray()
	code = middleopt(initopt(code))
	codelen, codepos = len(code), 0
	paper = Paper()
	loop = []
	exted = 0
	while codepos < codelen :
		i = code[codepos]
		op = i & 7
		i >>= 3

		if not op : # std in/out
			if i > 0 : # output
				res.extend(bytes((paper.val,))*i)
				write(1, res[-i:])
				
			else : # neg: input
				paper.val = read(0, 1)[0]

		elif op == 1 : # <>
			paper.move(i)

		elif op == 2 : # []
			if not exted :
				exted = 1
				newcode = []
				for c in code :
					op = c & 7
					if op == 2 :
						c >>= 3
						tmp = [op]*c
						newcode.append(c)
					else :
						newcode.append(c)
				code = newcode

		elif op == 3 : # +-
			paper.val = i + paper.val & 255

		elif op == 4 : # set cell to zero
			del paper.val

		codepos += 1
		
		#print(f'{paper.id}->{paper.val}, {paper}\n{loop} {res}')
		#sleep(0.005)
		
	return res
	
if __name__ == '__main__' :
	
	#RunBf('+++++++++[<++++++>-]<......------------------------------------------.')
	#RunBf('++++++++++[>+++++++>++++++++++>+++>+<<<<-]>++.>+.+++++++..+++.>++.<<+++++++++++++++.>.+++.------.--------.>+.>.')
	RunBf('(>>>>>)+[-->-[>>+>-----<<]<--<---]>-.>>>+.>>..+++[.>]<<<<.+++.------.<<-.>>>>+.(72(77))')
	
	