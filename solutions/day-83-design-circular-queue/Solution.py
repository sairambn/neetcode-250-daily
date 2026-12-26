class MyCircularQueue:
    def __init__(self,k:int): self.a=[0]*k;self.k=k;self.head=0;self.size=0
    def enQueue(self,v:int)->bool:
        if self.isFull():return False
        self.a[(self.head+self.size)%self.k]=v;self.size+=1;return True
    def deQueue(self)->bool:
        if self.isEmpty():return False
        self.head=(self.head+1)%self.k;self.size-=1;return True
    def Front(self)->int:return -1 if self.isEmpty() else self.a[self.head]
    def Rear(self)->int:return -1 if self.isEmpty() else self.a[(self.head+self.size-1)%self.k]
    def isEmpty(self)->bool:return self.size==0
    def isFull(self)->bool:return self.size==self.k
