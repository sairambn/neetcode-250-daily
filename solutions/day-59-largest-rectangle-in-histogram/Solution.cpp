#include <vector>
#include <algorithm>
#include <utility>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<pair<int, int>> st;
        int best = 0;
        for (int i = 0; i <= (int)heights.size(); ++i) {
            int h = (i == (int)heights.size()) ? 0 : heights[i];
            int start = i;
            while (!st.empty() && st.back().second > h) {
                auto [index, height] = st.back();
                st.pop_back();
                best = max(best, height * (i - index));
                start = index;
            }
            st.push_back({start, h});
        }
        return best;
    }
};
