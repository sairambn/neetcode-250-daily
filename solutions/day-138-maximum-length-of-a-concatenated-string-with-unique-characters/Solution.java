class Solution {
    public int maxLength(java.util.List<String> arr) {
        java.util.List<int[]> masks = new java.util.ArrayList<>();
        for (String word : arr) {
            int mask = 0; boolean valid = true;
            for (char c : word.toCharArray()) {
                int bit = 1 << (c - 'a');
                if ((mask & bit) != 0) { valid = false; break; }
                mask |= bit;
            }
            if (valid) masks.add(new int[]{mask, word.length()});
        }
        return dfs(masks, 0, 0, 0);
    }
    private int dfs(java.util.List<int[]> masks, int index, int used, int length) {
        int best = length;
        for (int i = index; i < masks.size(); i++) {
            int mask = masks.get(i)[0], size = masks.get(i)[1];
            if ((used & mask) == 0)
                best = Math.max(best, dfs(masks, i + 1, used | mask, length + size));
        }
        return best;
    }
}