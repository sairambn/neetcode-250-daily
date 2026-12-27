class Solution {
    public int maxProfit(int[] prices) {
        int hold = Integer.MIN_VALUE / 2, sold = Integer.MIN_VALUE / 2, rest = 0;
        for (int price : prices) {
            int oldHold = hold;
            hold = Math.max(hold, rest - price);
            rest = Math.max(rest, sold);
            sold = oldHold + price;
        }
        return Math.max(rest, sold);
    }
}