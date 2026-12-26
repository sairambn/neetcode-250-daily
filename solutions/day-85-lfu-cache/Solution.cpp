#include <bits/stdc++.h>
using namespace std;
class LFUCache {
    int cap,low=0;unordered_map<int,int> val,freq;unordered_map<int,list<int>> groups;unordered_map<int,list<int>::iterator> pos;
    void touch(int k){int f=freq[k];groups[f].erase(pos[k]);if(groups[f].empty()){groups.erase(f);if(low==f)++low;}freq[k]=f+1;groups[f+1].push_back(k);pos[k]=prev(groups[f+1].end());}
public:
    LFUCache(int capacity):cap(capacity){}
    int get(int k){if(!val.count(k))return -1;touch(k);return val[k];}
    void put(int k,int v){if(!cap)return;if(val.count(k)){val[k]=v;touch(k);return;}if(val.size()==cap){int old=groups[low].front();groups[low].pop_front();if(groups[low].empty())groups.erase(low);val.erase(old);freq.erase(old);pos.erase(old);}val[k]=v;freq[k]=1;groups[1].push_back(k);pos[k]=prev(groups[1].end());low=1;}
};