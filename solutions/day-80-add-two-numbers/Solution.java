class Solution {
    public ListNode addTwoNumbers(ListNode a,ListNode b) {
        ListNode d=new ListNode(0),t=d;int carry=0;
        while(a!=null||b!=null||carry!=0){int s=carry;
            if(a!=null){s+=a.val;a=a.next;}if(b!=null){s+=b.val;b=b.next;}
            carry=s/10;t.next=new ListNode(s%10);t=t.next;
        }return d.next;
    }
}