class Solution {
    public int eraseOverlapIntervals(int[][] intervals) {
        if (intervals.length == 0) return 0;
        java.util.Arrays.sort(intervals, (a, b) -> Integer.compare(a[1], b[1]));
        int kept = 0;
        long end = Long.MIN_VALUE;
        for (int[] interval : intervals) {
            if (interval[0] >= end) {
                kept++;
                end = interval[1];
            }
        }
        return intervals.length - kept;
    }
}