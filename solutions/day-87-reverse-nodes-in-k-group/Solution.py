class Solution:
    def reverseKGroup(self,head:Optional[ListNode],k:int)->Optional[ListNode]:
        d=ListNode(0,head);gp=d
        while True:
            kth=gp
            for _ in range(k):
                kth=kth.next
                if not kth:return d.next
            after=kth.next;prev=after;cur=gp.next
            while cur is not after:
                nxt=cur.next;cur.next=prev;prev=cur;cur=nxt
            old=gp.next;gp.next=kth;gp=old
