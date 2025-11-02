from pathlib import Path
from time import sleep
from esolang.brainfuck.cvm import RunBF
from esolang.brainfuck.pyvm import nRunBf
from esolang.brainfuck.bf2c import *

#Path('esolang/_test/memalo.bf').write_bytes(b'>+++'*1024*1024*8)
#mandelbrot
r = nRunBf(Path('tests/brainfuck/memalo.bf').read_text())
print()
print(r)

sleep(10000)