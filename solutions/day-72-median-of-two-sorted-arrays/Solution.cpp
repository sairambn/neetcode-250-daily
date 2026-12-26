#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> *a = &nums1, *b = &nums2;
        if (a->size() > b->size()) swap(a, b);
        int m = a->size(), n = b->size(), half = (m+n+1)/2, lo = 0, hi = m;
        while (lo <= hi) {
            int i = lo + (hi-lo)/2, j = half-i;
            if (i < m && j > 0 && (*b)[j-1] > (*a)[i]) lo = i+1;
            else if (i > 0 && j < n && (*a)[i-1] > (*b)[j]) hi = i-1;
            else {
                int left = max(i==0 ? INT_MIN : (*a)[i-1], j==0 ? INT_MIN : (*b)[j-1]);
                if ((m+n)%2) return left;
                int right = min(i==m ? INT_MAX : (*a)[i], j==n ? INT_MAX : (*b)[j]);
                return ((double)left + right)/2.0;
            }
        }
        return 0.0;
    }
};