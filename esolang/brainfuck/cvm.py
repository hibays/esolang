__all__ = ['RunBF']

from cffi import FFI

ffi = FFI()
ffi.cdef("char *Execute_rc(const char *bfcode);")

from .._exec import cbfi
if not cbfi :
	raise RuntimeError('No built C Dynamic Link Library for brainfuck virtual machine found!')

lib = ffi.dlopen(cbfi)

from ctypes import string_at

def RunBF(bfcode, _Execute_rc=lib.Execute_rc, _ffi=ffi) : # type: ignore
	if type(bfcode) is str :
		bfcode = bfcode.encode('latin-1')

	res = _Execute_rc(bfcode)

	return _ffi.string(res)

if __name__ == '__main__' :
	r = RunBF(b"+++++++++[<++++++>-]<...")