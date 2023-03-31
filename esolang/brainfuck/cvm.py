__all__ = ['RunBf']

from cffi import FFI

ffi = FFI()
ffi.cdef("char *Execute_rc(const char *bfcode);")
try :
	lib = ffi.verify(sources=['cbfi.c'])
except :
	lib = ffi.dlopen("cbfi.dll")

def RunBf(bfcode, _Execute=lib.Execute_rc) :
	return _Execute(bfcode)

if __name__ == '__main__' :
	r = RunBf(b"+++++++++[<++++++>-]<...")