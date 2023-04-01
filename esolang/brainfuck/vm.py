__all__ = ['RunBF']

try :
    from .cvm import RunBF
    cRunBF = RunBF
except :
    cRunBF = None

from .pyvm import RunBF as pyRunBF
if not cRunBF :
    RunBF = pyRunBF
