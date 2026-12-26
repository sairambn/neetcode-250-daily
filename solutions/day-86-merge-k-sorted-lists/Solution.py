from typing import List, Optional
import heapq
class Solution:
    def mergeKLists(self,lists:List[Optional[ListNode]])->Optional[ListNode]:
        h=[]
        for i,n in enumerate(lists):
            if n:heapq.heappush(h,(n.val,i,n))
        d=tail=ListNode()
        while h:
            _,i,n=heapq.heappop(h);tail.next=n;tail=n
            if n.next:heapq.heappush(h,(n.next.val,i,n.next))
        return d.next
