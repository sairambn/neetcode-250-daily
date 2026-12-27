class KthLargest {
    private final int k;
    private final java.util.PriorityQueue<Integer> heap = new java.util.PriorityQueue<>();
    public KthLargest(int k, int[] nums) {
        this.k = k;
        for (int value : nums) add(value);
    }
    public int add(int val) {
        heap.offer(val);
        if (heap.size() > k) heap.poll();
        return heap.peek();
    }
}