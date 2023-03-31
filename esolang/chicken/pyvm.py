__all__ = ['RunChicken']

from os import write, read
from sys import stdout
write = stdout.write

def RunChicken(code: str, chicken='chicken', axe='\n') :
	stack = []
	stack.extend((stack, code.split(axe), '', ''))
	loading = False
	while 1 :
		op = i.count(chicken)
		if loading :
			if op : # from user
				stack.append(input())
			else :
				...
			loading = False
		if not op :
			stack.clear()
			
		elif op == 1 :
			stack.append(chicken)
			
		elif op == 2 :
			stack.append(stack.pop()+stack.pop())
			
		elif op == 3 :
			stack.append(stack.pop()-stack.pop())
			
		elif op == 4 :
			stack.append(stack.pop()*stack.pop())
			
		elif op == 5 :
			stack.append(stack.pop()==stack.pop())
			
		elif op == 6 :
			loading = True
			
		elif op == 7 :
			...
			
		elif op == 8 :
			...
			
		elif op == 9 :
			stack.append(bytes(stack.pop()))
			
		elif op >= 10 :
			stack.append(op - 10)

if __name__ == '__main__' :
	with open('./hello.chn') as f :
		RunChicken(f.read())
