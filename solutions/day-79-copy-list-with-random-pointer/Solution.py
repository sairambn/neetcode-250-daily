from typing import List, Optional
class Solution:
    def copyRandomList(self, head: 'Optional[Node]') -> 'Optional[Node]':
        mp={}; cur=head
        while cur: mp[cur]=Node(cur.val); cur=cur.next
        cur=head
        while cur:
            mp[cur].next=mp.get(cur.next); mp[cur].random=mp.get(cur.random); cur=cur.next
        return mp.get(head)
