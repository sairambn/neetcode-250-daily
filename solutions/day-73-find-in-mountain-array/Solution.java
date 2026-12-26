/**
 * // This is MountainArray's API interface.
 * // int get(int index);
 * // int length();
 */
class Solution {
    public int findInMountainArray(int target, MountainArray mountainArr) {
        int n = mountainArr.length(), l = 0, r = n - 1;
        while (l < r) {
            int m = l + (r-l)/2;
            if (mountainArr.get(m) < mountainArr.get(m+1)) l = m+1;
            else r = m;
        }
        int peak = l;
        int ans = search(mountainArr, target, 0, peak, true);
        return ans != -1 ? ans : search(mountainArr, target, peak+1, n-1, false);
    }
    private int search(MountainArray a, int target, int l, int r, boolean asc) {
        while (l <= r) {
            int m = l + (r-l)/2, v = a.get(m);
            if (v == target) return m;
            if ((v < target) == asc) l = m+1; else r = m-1;
        }
        return -1;
    }
}