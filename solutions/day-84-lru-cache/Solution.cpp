#include <bits/stdc++.h>
using namespace std;
class LRUCache {
    int cap;list<pair<int,int>> order;unordered_map<int,list<pair<int,int>>::iterator> m;
public:
    LRUCache(int capacity):cap(capacity){}
    int get(int key){auto it=m.find(key);if(it==m.end())return -1;auto p=*it->second;order.erase(it->second);order.push_front(p);m[key]=order.begin();return p.second;}
    void put(int key,int value){if(m.count(key)){order.erase(m[key]);m.erase(key);}order.push_front({key,value});m[key]=order.begin();if(m.size()>cap){int k=order.back().first;order.pop_back();m.erase(k);}}
};