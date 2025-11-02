import sys
import warnings
from pathlib import Path

# This module is used to search for the shared library. (depth = 1)
_self_dir = Path(__file__).parent.joinpath('bin')

def get_shared_lib(name: str)-> str :
	if sys.platform.startswith('win32') :
		return f'{name}.dll'
	
	if sys.platform.startswith('darwin') :
		return f'{name}.dylib'

	return f'{name}.so'

def search_shared(name: str, base_dir: Path=_self_dir) :
	shared_lib_name = get_shared_lib(name)
	dylib_path = base_dir/shared_lib_name

	if not dylib_path.exists() :
		dylib_path = base_dir/'lib{}'.format(shared_lib_name)
		if not dylib_path.exists() :
			warnings.warn('Notice: Cant find Dynamic Link Library `{0}` or `lib{0}`.'.format(
			shared_lib_name))
			return
	
	return str(dylib_path)

__all__ = ['cbfi']

cbfi = search_shared('cbfi')