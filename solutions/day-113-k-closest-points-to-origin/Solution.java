class Solution {
    public int[][] kClosest(int[][] points, int k) {
        java.util.PriorityQueue<int[]> heap = new java.util.PriorityQueue<>(
            (a, b) -> Long.compare((long)b[0] * b[0] + (long)b[1] * b[1],
                                   (long)a[0] * a[0] + (long)a[1] * a[1]));
        for (int[] point : points) {
            heap.offer(point);
            if (heap.size() > k) heap.poll();
        }
        int[][] result = new int[k][2];
        for (int i = 0; i < k; i++) result[i] = heap.poll();
        return result;
    }
}