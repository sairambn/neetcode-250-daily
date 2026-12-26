from typing import List, Optional
class Solution:
    def reverseBetween(self,head:Optional[ListNode],left:int,right:int)->Optional[ListNode]:
        d=ListNode(0,head); before=d
        for _ in range(left-1):before=before.next
        cur=before.next
        for _ in range(right-left):
            move=cur.next;cur.next=move.next;move.next=before.next;before.next=move
        return d.next
