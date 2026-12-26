/**
 * // This is MountainArray's API interface.
 * // int get(int index);
 * // int length();
 */
class Solution {
public:
    int findInMountainArray(int target, MountainArray &a) {
        int n = a.length(), l = 0, r = n-1;
        while (l < r) {
            int m = l + (r-l)/2;
            if (a.get(m) < a.get(m+1)) l = m+1;
            else r = m;
        }
        int peak = l;
        int ans = search(a, target, 0, peak, true);
        return ans != -1 ? ans : search(a, target, peak+1, n-1, false);
    }
private:
    int search(MountainArray& a, int target, int l, int r, bool asc) {
        while (l <= r) {
            int m = l + (r-l)/2, v = a.get(m);
            if (v == target) return m;
            if ((v < target) == asc) l = m+1; else r = m-1;
        }
        return -1;
    }
};