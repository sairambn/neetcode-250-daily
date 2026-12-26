#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto cmp=[](ListNode*a,ListNode*b){return a->val>b->val;};
        priority_queue<ListNode*,vector<ListNode*>,decltype(cmp)>q(cmp);
        for(auto n:lists)if(n)q.push(n);
        ListNode d(0),*t=&d;
        while(!q.empty()){auto n=q.top();q.pop();t->next=n;t=n;if(n->next)q.push(n->next);}
        return d.next;
    }
};