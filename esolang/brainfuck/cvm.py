__all__ = ['RunBf']

from cffi import FFI

ffi = FFI()
ffi.cdef("char *Execute_rc(const char *bfcode);")

from .._exec import cbfi
if not cbfi :
	raise RuntimeError('No built C Dynamic Link Library for brainfuck virtual machine found!')

lib = ffi.dlopen(cbfi)

def RunBf(bfcode, _Execute=lib.Execute_rc) : # type: ignore
	return _Execute(bfcode)

if __name__ == '__main__' :
	r = RunBf(b"+++++++++[<++++++>-]<...")