import java.util.*;
class Solution {
    public ListNode mergeKLists(ListNode[] lists) {
        PriorityQueue<ListNode> q=new PriorityQueue<>((a,b)->Integer.compare(a.val,b.val));
        for(ListNode n:lists)if(n!=null)q.offer(n);
        ListNode d=new ListNode(0),t=d;
        while(!q.isEmpty()){ListNode n=q.poll();t.next=n;t=n;if(n.next!=null)q.offer(n.next);}
        return d.next;
    }
}