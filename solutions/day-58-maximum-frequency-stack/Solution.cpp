#include <unordered_map>
#include <vector>
using namespace std;

class FreqStack {
    unordered_map<int, int> frequency;
    unordered_map<int, vector<int>> groups;
    int maxFrequency = 0;

public:
    FreqStack() {}

    void push(int val) {
        int freq = ++frequency[val];
        maxFrequency = max(maxFrequency, freq);
        groups[freq].push_back(val);
    }

    int pop() {
        int val = groups[maxFrequency].back();
        groups[maxFrequency].pop_back();
        if (--frequency[val] == 0) frequency.erase(val);
        if (groups[maxFrequency].empty()) --maxFrequency;
        return val;
    }
};
