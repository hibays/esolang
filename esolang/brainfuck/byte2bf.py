__all__ = ['encode']

try    : from .bfparser import Paper
except : from bfparser import Paper

def encode(data: bytes, mode=2) :
	'''
	mode:
		0 - write both stdout and the bf paper
		1 - program use only one cell to print
		2 - use motion bit add/sub technology optimize code
		3 - translated from JS implementation
		4 - combined bf add and mul to optimize code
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
		...
	
	elif mode == 4 :
		...
		
	return code
		
if __name__ == '__main__' :
	c = encode(b'Hello World!', mode=2)
	print(c.decode())
	print(len(c))
