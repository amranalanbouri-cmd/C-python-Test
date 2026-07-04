#call C function
import ctypes

handel = ctypes.cdll.LoadLibrary('./libTest.dll')

class Ttime(object):
    def __init__(self):
        handel.Ttime.argtypes = []
        self.obj = handel.Ttime()
