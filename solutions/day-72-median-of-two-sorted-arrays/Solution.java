class Solution {
    public double findMedianSortedArrays(int[] nums1, int[] nums2) {
        int[] a = nums1, b = nums2;
        if (a.length > b.length) { a = nums2; b = nums1; }
        int m = a.length, n = b.length, half = (m + n + 1) / 2;
        int lo = 0, hi = m;
        while (lo <= hi) {
            int i = lo + (hi - lo) / 2, j = half - i;
            if (i < m && j > 0 && b[j-1] > a[i]) lo = i + 1;
            else if (i > 0 && j < n && a[i-1] > b[j]) hi = i - 1;
            else {
                int left = Math.max(i == 0 ? Integer.MIN_VALUE : a[i-1],
                                    j == 0 ? Integer.MIN_VALUE : b[j-1]);
                if ((m+n)%2 == 1) return left;
                int right = Math.min(i == m ? Integer.MAX_VALUE : a[i],
                                     j == n ? Integer.MAX_VALUE : b[j]);
                return ((double) left + right) / 2.0;
            }
        }
        return 0.0;
    }
}