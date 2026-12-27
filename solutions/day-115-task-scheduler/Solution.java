class Solution {
    public int leastInterval(char[] tasks, int n) {
        int[] count = new int[26];
        for (char task : tasks) count[task - 'A']++;
        java.util.PriorityQueue<Integer> maxHeap =
            new java.util.PriorityQueue<>(java.util.Collections.reverseOrder());
        for (int value : count) if (value > 0) maxHeap.offer(value);
        java.util.Queue<int[]> cooling = new java.util.ArrayDeque<>();
        int time = 0;
        while (!maxHeap.isEmpty() || !cooling.isEmpty()) {
            if (!cooling.isEmpty() && cooling.peek()[0] <= time)
                maxHeap.offer(cooling.poll()[1]);
            if (!maxHeap.isEmpty()) {
                int remaining = maxHeap.poll() - 1;
                if (remaining > 0) cooling.offer(new int[]{time + n + 1, remaining});
            }
            time++;
        }
        return time;
    }
}