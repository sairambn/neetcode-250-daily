from typing import List, Optional
class Solution:
    def reorderList(self, head: Optional[ListNode]) -> None:
        if not head or not head.next: return
        slow=fast=head
        while fast.next and fast.next.next:
            slow=slow.next; fast=fast.next.next
        cur=slow.next; slow.next=None; prev=None
        while cur:
            nxt=cur.next; cur.next=prev; prev=cur; cur=nxt
        first, second=head, prev
        while second:
            a,b=first.next,second.next
            first.next=second; second.next=a
            first,second=a,b
