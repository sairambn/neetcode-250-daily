#include <bits/stdc++.h>
using namespace std;

class MyCalendar {
    map<int, int> events;
public:
    MyCalendar() {}
    bool book(int start, int end) {
        auto next = events.lower_bound(start);
        if (next != events.end() && next->first < end) return false;
        if (next != events.begin()) {
            auto previous = prev(next);
            if (previous->second > start) return false;
        }
        events[start] = end;
        return true;
    }
};