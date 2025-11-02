import sys
from pathlib import Path
from .vm import RunBF

def main() :
	if len(sys.argv) < 2 :
		print('Usage: python -m esolang.brainfuck <code>')
		return
	
	v1 = sys.argv[1]
	if Path(v1).is_file() :
		code = Path(v1).read_text()
	else :
		code = v1
	RunBF(code)

if __name__ == '__main__' :
	main()