class Solution {
    public void reorderList(ListNode head) {
        if(head==null || head.next==null) return;
        ListNode slow=head, fast=head;
        while(fast.next!=null && fast.next.next!=null){slow=slow.next;fast=fast.next.next;}
        ListNode cur=slow.next; slow.next=null; ListNode prev=null;
        while(cur!=null){ListNode n=cur.next;cur.next=prev;prev=cur;cur=n;}
        ListNode a=head,b=prev;
        while(b!=null){ListNode x=a.next,y=b.next;a.next=b;b.next=x;a=x;b=y;}
    }
}