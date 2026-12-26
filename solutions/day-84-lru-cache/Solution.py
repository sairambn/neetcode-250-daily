from collections import OrderedDict
class LRUCache:
    def __init__(self,capacity:int):
        self.cap=capacity;self.d=OrderedDict()
    def get(self,key:int)->int:
        if key not in self.d:return -1
        self.d.move_to_end(key);return self.d[key]
    def put(self,key:int,value:int)->None:
        if key in self.d:self.d.move_to_end(key)
        self.d[key]=value
        if len(self.d)>self.cap:self.d.popitem(last=False)
