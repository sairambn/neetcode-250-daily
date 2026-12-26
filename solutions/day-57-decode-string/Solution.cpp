#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    string decodeString(string s) {
        stack<int> counts;
        stack<string> prefixes;
        string current;
        int number = 0;
        for (char ch : s) {
            if (isdigit(ch)) {
                number = number * 10 + ch - '0';
            } else if (ch == '[') {
                counts.push(number);
                prefixes.push(current);
                current.clear();
                number = 0;
            } else if (ch == ']') {
                int repeat = counts.top(); counts.pop();
                string expanded = prefixes.top(); prefixes.pop();
                while (repeat--) expanded += current;
                current = expanded;
            } else {
                current += ch;
            }
        }
        return current;
    }
};
