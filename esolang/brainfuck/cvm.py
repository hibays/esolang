__all__ = ['RunBF']

from cffi import FFI

ffi = FFI()
ffi.cdef("char *Execute_rc(const char *bfcode);")

from .._exec import cbfi
if not cbfi :
	raise RuntimeError('No built C Dynamic Link Library for brainfuck virtual machine found!')

lib = ffi.dlopen(cbfi)

from .bfparser import initopt

def RunBF(bfcode, _Execute_rc=lib.Execute_rc, _ffi=ffi) : # type: ignore
	if type(bfcode) is str :
		bfcode = initopt(bfcode).encode()

	return _ffi.string(_Execute_rc(bfcode))
