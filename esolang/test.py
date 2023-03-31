try :
	from .brainfuck.bf2c import compile as c_compile
except :
	from brainfuck.bf2c import compile as c_compile
finally :
	from pathlib import Path
	
def main(mode='compile') :
	tsp = Path(__file__).parent/'_test'
	for bf in tsp.iterdir() :
		if bf.suffix != '.bf' :
			continue
			
		for compile, l in (
			(c_compile, 'c'),
			#(py_compile, 'asm')
		) :
			print('Compiling {0} -> {0}.{1}'.format(bf.name, l))
			
			with bf.open('r') as f :
				c = compile(f.read())
			
			p = tsp/l
			if not p.is_dir() : p.mkdir()
			p /= '{}.{}'.format(bf.name, l)
			
			with p.open('w') as f :
				f.write(c)
				
			print('\t-> Done')
			
if __name__ == '__main__' :
	main()