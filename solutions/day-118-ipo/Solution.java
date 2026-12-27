class Solution {
    public int findMaximizedCapital(int k, int w, int[] profits, int[] capital) {
        int n = profits.length;
        int[][] projects = new int[n][2];
        for (int i = 0; i < n; i++) {
            projects[i][0] = capital[i];
            projects[i][1] = profits[i];
        }
        java.util.Arrays.sort(projects, java.util.Comparator.comparingInt(a -> a[0]));
        java.util.PriorityQueue<Integer> available =
            new java.util.PriorityQueue<>(java.util.Collections.reverseOrder());
        int index = 0;
        for (int i = 0; i < k; i++) {
            while (index < n && projects[index][0] <= w)
                available.offer(projects[index++][1]);
            if (available.isEmpty()) break;
            w += available.poll();
        }
        return w;
    }
}