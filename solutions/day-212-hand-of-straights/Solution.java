class Solution {
    public boolean isNStraightHand(int[] hand, int groupSize) {
        if (hand.length % groupSize != 0) return false;
        java.util.TreeMap<Integer, Integer> count = new java.util.TreeMap<>();
        for (int card : hand) count.put(card, count.getOrDefault(card, 0) + 1);
        while (!count.isEmpty()) {
            int start = count.firstKey();
            int groups = count.get(start);
            for (int value = start; value < start + groupSize; value++) {
                int have = count.getOrDefault(value, 0);
                if (have < groups) return false;
                if (have == groups) count.remove(value);
                else count.put(value, have - groups);
            }
        }
        return true;
    }
}