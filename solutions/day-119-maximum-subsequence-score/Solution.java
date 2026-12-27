class Solution {
    public long maxScore(int[] nums1, int[] nums2, int k) {
        int n = nums1.length;
        int[][] pairs = new int[n][2];
        for (int i = 0; i < n; i++) {
            pairs[i][0] = nums2[i];
            pairs[i][1] = nums1[i];
        }
        java.util.Arrays.sort(pairs, (a, b) -> Integer.compare(b[0], a[0]));
        java.util.PriorityQueue<Integer> heap = new java.util.PriorityQueue<>();
        long sum = 0, answer = 0;
        for (int[] pair : pairs) {
            heap.offer(pair[1]);
            sum += pair[1];
            if (heap.size() > k) sum -= heap.poll();
            if (heap.size() == k) answer = Math.max(answer, sum * pair[0]);
        }
        return answer;
    }
}