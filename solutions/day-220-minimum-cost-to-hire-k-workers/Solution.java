class Solution {
    public double mincostToHireWorkers(int[] quality, int[] wage, int k) {
        int n = quality.length;
        double[][] workers = new double[n][2];
        for (int i = 0; i < n; i++) {
            workers[i][0] = (double)wage[i] / quality[i];
            workers[i][1] = quality[i];
        }
        java.util.Arrays.sort(workers, (a, b) -> Double.compare(a[0], b[0]));
        java.util.PriorityQueue<Integer> maxHeap =
            new java.util.PriorityQueue<>(java.util.Collections.reverseOrder());
        long sum = 0;
        double answer = Double.POSITIVE_INFINITY;
        for (double[] worker : workers) {
            int q = (int)worker[1];
            maxHeap.offer(q); sum += q;
            if (maxHeap.size() > k) sum -= maxHeap.poll();
            if (maxHeap.size() == k) answer = Math.min(answer, sum * worker[0]);
        }
        return answer;
    }
}