class Solution {
    public int[] getOrder(int[][] tasks) {
        int n = tasks.length;
        int[][] ordered = new int[n][3];
        for (int i = 0; i < n; i++)
            ordered[i] = new int[]{tasks[i][0], tasks[i][1], i};
        java.util.Arrays.sort(ordered, (a, b) -> Integer.compare(a[0], b[0]));
        java.util.PriorityQueue<int[]> available = new java.util.PriorityQueue<>(
            (a, b) -> a[0] != b[0] ? Integer.compare(a[0], b[0]) : Integer.compare(a[1], b[1]));
        int[] result = new int[n];
        int index = 0, done = 0;
        long time = 0;
        while (done < n) {
            if (available.isEmpty() && index < n && time < ordered[index][0])
                time = ordered[index][0];
            while (index < n && ordered[index][0] <= time)
                available.offer(new int[]{ordered[index][1], ordered[index++][2]});
            int[] task = available.poll();
            time += task[0];
            result[done++] = task[1];
        }
        return result;
    }
}