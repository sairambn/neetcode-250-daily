class Solution {
public:
    ListNode* addTwoNumbers(ListNode*a,ListNode*b) {
        ListNode d(0),*t=&d;int carry=0;
        while(a||b||carry){int s=carry;
            if(a){s+=a->val;a=a->next;}if(b){s+=b->val;b=b->next;}
            carry=s/10;t->next=new ListNode(s%10);t=t->next;
        }return d.next;
    }
};