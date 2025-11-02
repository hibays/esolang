__all__ = [
	'Paper',
	'initopt',
	'middleopt',
	'IRTYPE',
	'BrainfuckIR',
]

from re import compile as reCOMPILE


class Paper(dict) :
	__missing__ = lambda s, k : 0

	def move(self, step) :
		self['id'] += step
		
	def jump(self, id) :
		self['id'] = id

	@property
	def val(self) :
		return self[self['id']]

	@val.setter
	def val(self, value) :
		self[self['id']] = value

	@val.deleter
	def val(self) :
		del self[self['id']]

	@property
	def id(self) :
		return self['id']

	@id.setter
	def id(self, value) :
		self['id'] = value

	@id.deleter
	def id(self) :
		del self['id']
	
	def __delitem__(self, k) :
		if k in self : super().__delitem__(k)

	__repr__ = __str__ = \
		lambda self: f'{self.__class__.__name__}({dict(self)})'

def _del_start_loop(code) :
	itercode = iter(code)
	looping = value = 0
	for i in itercode :
		if i in '[]' :
			looping += ((i=='[')<<1)-1
		if not looping :
			if   i in '+-' :
				value += ((i=='+')<<1)-1
			if value or i == ',' :
				return i + ''.join(itercode)
	return code

def _format_zeros_loop(code, _p=reCOMPILE(r'(\[[+-]\])+')) :
	return _p.sub('0', code).replace(']0', ']')
	
def _while_loop_clean(code, _p=reCOMPILE(r'(?P<worked>\[.*?\]\.*?)(\[.*?\]\.*?)+')) :
	return _p.sub(lambda s: s.group('worked'), code)
	
def _non_loop_clean(code, _p=reCOMPILE(r'([+-]*\[[+-]\])+(?P<worked>\[-\])')) :
	return _p.sub(lambda s: s.group('worked'), code)

def _format_input(code, _p=reCOMPILE(r',{2,}')) :
	return _p.sub(',', code)

def initopt(code: str, _p=reCOMPILE(r'[^-<>+\[\].,]+')) :
	'''初始化输入的brainfuck字符串
	note: 其将`[+/-]`替换为'0'以解析
	'''
	code = _p.sub('', code)
	#code = _format_zeros_loop(code) # note: this buged
	code = _format_input(code)
	code = _del_start_loop(code)
	#code = _while_loop_clean(code) # note: this buged
	code = _non_loop_clean(code)
	while '[]' in code :
		code = code.replace('[]', '')

	return code
	
from array import array
IRTYPE = 'h'

def translate(code) :
	'''将brainfuck代码无操作转化为中间状态'''
	state = array(IRTYPE, (0,))
	for char in code :
		if char == '[' :
			state[-1] = 2
			state.append(0)
		elif char == ']' :
			state[-1] = -2
			state.append(0)
		elif char == '<' :
			state[-1] = -1
			state.append(0)
		elif char == '>' :
			state[-1] = 1
			state.append(0)
		elif char == '+' :
			state[-1] = 3
			state.append(0)
		elif char == '-' :
			state[-1] = -3
			state.append(0)
		elif char == '.' :
			state[-1] = 4
			state.append(0)
		elif char == ',' :
			state[-1] = -4
			state.append(0)
		elif char == '0' :
			state[-1] = 0
			state.append(0)

def middleopt(code) :
	'''将brainfuck代码转为中间状态输出
	note: 输入必须是经过initopt的brainfuck程序
	
	用16 bit signed interger存状态
	首位为正负, 之后12位存操作数, 尾3位指定操作类型:
		0 - 控制台操作
			neg: input, 反之同理
		1 - 指针移位
			neg: 左移, 反之同理
		2 - 循环操作
			neg: 循环末尾, 反之同理
		3 - 加减
			同理于指针
		4 - 将单元格设为零
			12位为单元格偏移量(通常为0)
		5 - 乘法操作
			TODO
		6 - 复合操作
			TODO
		7 - 保留备用
	'''
	state = array(IRTYPE, (0,))
	try :
		for i,char in enumerate(code, 1) :
			if   char in '[]' :
				state[-1] += ((char=='[')<<1)-1
				if code[i] not in '[]' :
					if state[-1] :
						state[-1] = state[-1] << 3 | 2
						state.append(0)
				
			elif char in '<>' :
				state[-1] += ((char=='>')<<1)-1
				if code[i] not in '<>' :
					if state[-1] :
						state[-1] = state[-1] << 3 | 1
						state.append(0)
				
			elif char in '+-' :
				state[-1] += ((char=='+')<<1)-1
				if code[i] not in '+-' :
					if state[-1] :
						state[-1] = state[-1] << 3 | 3
						state.append(0)
		
			elif char == '.' :
				state[-1] += 1
				if code[i] != '.' :
					state[-1] = state[-1] << 3
					state.append(0)
			
			elif char == ',' :
				state[-1] = -0b1000
				code[i]
				state.append(0)
					
			elif char == '0' :
				state[-1] = 4
				code[i]
				state.append(0)
					
	except IndexError :
		if code[-2] == code[-1] :
			state[-1] <<= 3
			if   code[-1] in '<>' : state[-1] |= 1
			elif code[-1] in '+-' : state[-1] |= 3
			elif code[-1] in '[]' : state[-1] |= 2
		else :
			if   code[-1] in '<>' : state[-1] = ((code[-1]=='>')<<1)-1 << 3 | 1
			elif code[-1] in '+-' : state[-1] = ((code[-1]=='+')<<1)-1 << 3 | 3
			elif code[-1] in '[]' : state[-1] = ((code[-1]=='[')<<1)-1 << 3 | 2
			elif code[-1] == '.'  : state[-1] = ((code[-1]=='.')<<1)-1 << 3
				
	return state
	

class BrainfuckIR(object) :
	__slots__ = ('ir',)
	
	def __init__(self, code=None) :
		if code is None :
			self.ir = array(IRTYPE)
		else :
			self.load_bfcode(code)

	def load_bfcode(self, bf_code) :
		self.ir = middleopt(initopt(bf_code))
		
	def load(self, file) :
		with open(file, 'rb') as f :
			self.ir.frombytes(f.read())
		return self.ir # trick

	def save(self, file) :
		with open(file, 'wb') as f :
			self.ir.tofile(f)
			#f.write(bytes(self.ir))
