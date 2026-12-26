import java.util.ArrayDeque;
import java.util.Deque;

class Solution {
    public int largestRectangleArea(int[] heights) {
        Deque<int[]> stack = new ArrayDeque<>();
        int best = 0;
        for (int i = 0; i <= heights.length; i++) {
            int height = i == heights.length ? 0 : heights[i];
            int start = i;
            while (!stack.isEmpty() && stack.peek()[1] > height) {
                int[] item = stack.pop();
                best = Math.max(best, item[1] * (i - item[0]));
                start = item[0];
            }
            stack.push(new int[]{start, height});
        }
        return best;
    }
}
