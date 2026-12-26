class Solution {
    public ListNode reverseBetween(ListNode h,int l,int r) {
        ListNode d=new ListNode(0,h),b=d;
        for(int i=1;i<l;i++)b=b.next;
        ListNode c=b.next;
        for(int i=0;i<r-l;i++){ListNode x=c.next;c.next=x.next;x.next=b.next;b.next=x;}
        return d.next;
    }
}