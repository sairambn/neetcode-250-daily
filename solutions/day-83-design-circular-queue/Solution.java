class MyCircularQueue {
    int[] a;int k,head=0,size=0;
    public MyCircularQueue(int k){this.k=k;a=new int[k];}
    public boolean enQueue(int v){if(isFull())return false;a[(head+size)%k]=v;size++;return true;}
    public boolean deQueue(){if(isEmpty())return false;head=(head+1)%k;size--;return true;}
    public int Front(){return isEmpty()?-1:a[head];}
    public int Rear(){return isEmpty()?-1:a[(head+size-1)%k];}
    public boolean isEmpty(){return size==0;}
    public boolean isFull(){return size==k;}
}