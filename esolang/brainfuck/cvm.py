__all__ = ['RunBF']

from cffi import FFI

ffi = FFI()
ffi.cdef("char *Execute(const char *bfcode);")

from .._exec import cbfi
if not cbfi :
	raise RuntimeError('No built C Dynamic Link Library for brainfuck virtual machine found!')

lib = ffi.dlopen(cbfi)

from .bfparser import initopt

def RunBF(bfcode, _Execute=lib.Execute, _ffi_string=ffi.string) : # type: ignore
	if type(bfcode) is str :
		bfcode = initopt(bfcode).encode()

	return _ffi_string(_Execute(bfcode))
