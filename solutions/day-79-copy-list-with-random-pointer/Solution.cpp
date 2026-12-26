#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*,Node*> m;
        for(Node*c=head;c;c=c->next)m[c]=new Node(c->val);
        for(Node*c=head;c;c=c->next){m[c]->next=c->next?m[c->next]:nullptr;m[c]->random=c->random?m[c->random]:nullptr;}
        return head?m[head]:nullptr;
    }
};