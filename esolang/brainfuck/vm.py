__all__ = ['RunBF']

try :
    from .cvm import RunBF as cRunBF
except :
    cRunBF = None

from .pyvm import RunBF as pyRunBF
if not cRunBF :
    RunBF = pyRunBF
