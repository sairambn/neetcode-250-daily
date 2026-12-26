from collections import defaultdict,OrderedDict
class LFUCache:
    def __init__(self,capacity:int):
        self.cap=capacity;self.val={};self.freq={};self.groups=defaultdict(OrderedDict);self.low=0
    def _touch(self,k):
        f=self.freq[k];del self.groups[f][k]
        if not self.groups[f] and self.low==f:self.low+=1
        self.freq[k]=f+1;self.groups[f+1][k]=None
    def get(self,k:int)->int:
        if k not in self.val:return -1
        self._touch(k);return self.val[k]
    def put(self,k:int,v:int)->None:
        if not self.cap:return
        if k in self.val:self.val[k]=v;self._touch(k);return
        if len(self.val)==self.cap:
            old,_=self.groups[self.low].popitem(last=False);del self.val[old];del self.freq[old]
        self.val[k]=v;self.freq[k]=1;self.groups[1][k]=None;self.low=1
