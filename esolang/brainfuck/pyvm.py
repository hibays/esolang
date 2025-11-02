'''Interpreter of brainfuck in python'''

__all__ = ['RunBF']

from .bfparser import *

from os import write, read
from time import sleep

def RunBF(code) :
	'''
	note: the Paper based on dict, so needn't apply memory at start
	'''
	res = bytearray()
	code = initopt(code)
	codelen, codepos = len(code), 0
	paper = Paper()
	loop = []
	jumpmap = dict()

	while codepos < codelen :
		char = code[codepos]

		if char == '[' :
			if paper.val :
				loop.append(codepos)
			else :
				if codepos in jumpmap :
					codepos = jumpmap[codepos]
					continue

				depth = 0
				for i,j in enumerate(code[codepos+1:], 1) :
					if   j == '[' :
						depth += 1
					elif j == ']' :
						if not depth :
							jumpmap[codepos] = codepos + i + 1
							codepos = jumpmap[codepos] - 1
							break
						depth -= 1

		elif char == ']' :
			if paper.val :
				codepos = loop[-1]
			elif loop :
				loop.pop()

		elif char == '<' :
			paper.move(-1)

		elif char == '>' :
			paper.move(1)

		elif char == '+' :
			paper.val = (1 + paper.val) & 255

		elif char == '-' :
			paper.val = (paper.val - 1) & 255

		elif char == '.' :
			res.append(paper.val)
			write(1, res[-1:])

		elif char == ',' :
			paper.val = read(0, 1)[0]

		elif char == '0' :
			del paper.val

		codepos += 1

		#print(f'{paper.id}->{paper.val}, {paper}\n{loop} {res}')
		#sleep(0.005)
	#write(1, res)
	return res

def nRunBf(code) :
	'''
	note: the Paper based on dict, so needn't apply memory at start
	'''
	res = bytearray()
	code = middleopt(initopt(code))
	codelen, codepos = len(code), 0
	paper = Paper()
	loop = []
	jumpmap = dict()
	loopgroup = dict()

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
			# the hardest part
			if i > 0 : # [
				if paper.val :
					loop.extend((paper.id,)*i)
				else :
					depth = 0
					for c in code[codepos:] :
						if (c & 7) == 2 and (c >> 2) < 0 :
							...
			else : # ]
				...

		elif op == 3 : # +-
			paper.val = i + paper.val & 255

		elif op == 4 : # set cell to zero
			del paper.val

		codepos += 1

		#print(f'{paper.id}->{paper.val}, {paper}\n{loop} {res}')
		#sleep(0.005)
	#write(1, res)
	return res
