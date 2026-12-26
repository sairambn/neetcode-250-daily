class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head,int n) {
        ListNode d(0,head),*f=&d,*s=&d;
        while(n--) f=f->next;
        while(f->next){f=f->next;s=s->next;}
        s->next=s->next->next; return d.next;
    }
};