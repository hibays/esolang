__all__ = ['encode']

from .bfparser import Paper

def _encode_f_js(data: bytes) :
	# From https://codegolf.stackexchange.com/questions/5418/brainf-golfer/5440#5440
	def closest(num, arr) :
		arr2 = tuple(map(lambda n: abs(num-n), arr))
		return arr[arr2.index(min(arr2))]

	def buildBaseTable(arr) :
		out = bytearray()
		out.extend(b'+'*10);
		out.extend(b'[')
		for i in arr :
			out.extend(b'>')
			out.extend(b'+'*(i//10))
		out.extend(b'<'*len(arr))
		out.extend(b'-')

		out.extend(b']')
		return out

	baseTable = bytearray(map(lambda c: round(c/10) * 10, data))
	baseTable = bytearray(i for idx, i in enumerate(baseTable) if baseTable.index(i) == idx)
	
	code = buildBaseTable(baseTable)

	pos = -1
	for charCode in data :
		bestNum = closest(charCode, baseTable)
		bestPos = baseTable.index(bestNum)

		moveChar = b'>' if pos < bestPos else b'<'
		code.extend(moveChar*(abs(pos - bestPos)))
		pos = bestPos

		opChar = b'+' if baseTable[pos] < charCode else b'-'
		code.extend(opChar*(abs(baseTable[pos] - charCode)))
		code.extend(b'.')
		baseTable[pos] = charCode

	return code

def encode(data: bytes, mode=2) :
	'''
	mode:
		0 - write both stdout and the bf paper
		1 - program use only one cell to print
		2 - use motion bit add/sub technology optimize code
		3 - translated from JS implementation
		4 - combined bf add and mul to optimize code # TODO
	'''
	code = bytearray()
	
	if not mode :
		code = b'.>'.join(map(b'+'.__mul__, data)) + b'.'
		
	elif mode == 1 :
		last = 0
		for i in data :
			code.extend(b'+'*(i-last) if i > last else b'-'*(last-i))
			code.extend(b'.')
			last = i

	elif mode == 2 :
		ptr = bytearray(1)
		dis = idx = 0
		for i in data :
			# compute and seek the least distance
			least_dis = least_k = least_v = 0x7fffffff
			for k,v in enumerate(ptr) :
				dis = abs(idx - k) + abs(i - v)
				if dis < least_dis :
					least_dis, least_k, least_v = dis, k, v
					if not dis : break
			
			# translate into brainfuck language
			if dis :
				code.extend(
					b'<'*(idx - least_k) if idx > least_k
					else b'>'*(least_k - idx))
				code.extend(
					b'+'*(i - least_v) if i > least_v
					else b'-'*(least_v - i))
			code.extend(b'.')
			
			# set states to virtual machine
			idx, ptr[least_k] = least_k, i
			# expand virtual machine dynamically
			if idx == len(ptr)-1 :
				ptr.append(0)
			elif not idx :
				idx = 1
				ptr.insert(0, 0)
	
	elif mode == 3 :
		code = _encode_f_js(data)
	
	elif mode == 4 :
		...
		
	return code
		
if __name__ == '__main__' :
	c = encode(b'Hello World!', mode=2)
	print(c.decode())
	print(len(c))
