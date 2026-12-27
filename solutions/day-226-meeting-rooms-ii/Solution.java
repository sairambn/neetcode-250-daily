class Solution {
    public int minMeetingRooms(int[][] intervals) {
        if (intervals.length == 0) return 0;
        java.util.Arrays.sort(intervals, (a, b) -> Integer.compare(a[0], b[0]));
        java.util.PriorityQueue<Integer> ends = new java.util.PriorityQueue<>();
        for (int[] interval : intervals) {
            if (!ends.isEmpty() && ends.peek() <= interval[0]) ends.poll();
            ends.offer(interval[1]);
        }
        return ends.size();
    }
}