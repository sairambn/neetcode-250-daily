class MedianFinder {
    private final java.util.PriorityQueue<Integer> low =
        new java.util.PriorityQueue<>(java.util.Collections.reverseOrder());
    private final java.util.PriorityQueue<Integer> high = new java.util.PriorityQueue<>();
    public void addNum(int num) {
        low.offer(num);
        high.offer(low.poll());
        if (high.size() > low.size()) low.offer(high.poll());
    }
    public double findMedian() {
        if (low.size() > high.size()) return low.peek();
        return ((long) low.peek() + high.peek()) / 2.0;
    }
}