'''Turn brainfuck into assembly language'''

Template = '''
define i32 @main() #0 {
{1}
}'''

def compile(code, state_size=8192) :
	
	return Template.format(state_size)