#include <bits/stdc++.h>
using namespace std;

class MyCircularQueue {
    vector<int>a;int k,head=0,size=0;
public:
    MyCircularQueue(int k):a(k),k(k){}
    bool enQueue(int v){if(isFull())return false;a[(head+size)%k]=v;++size;return true;}
    bool deQueue(){if(isEmpty())return false;head=(head+1)%k;--size;return true;}
    int Front(){return isEmpty()?-1:a[head];}
    int Rear(){return isEmpty()?-1:a[(head+size-1)%k];}
    bool isEmpty(){return size==0;}
    bool isFull(){return size==k;}
};