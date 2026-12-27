class Solution {
    public java.util.List<String> restoreIpAddresses(String s) {
        java.util.List<String> result = new java.util.ArrayList<>();
        backtrack(s, 0, new java.util.ArrayList<>(), result);
        return result;
    }
    private void backtrack(String s, int index, java.util.List<String> parts,
                           java.util.List<String> result) {
        int remaining = s.length() - index, slots = 4 - parts.size();
        if (remaining < slots || remaining > 3 * slots) return;
        if (slots == 0) {
            if (index == s.length()) result.add(String.join(".", parts));
            return;
        }
        for (int len = 1; len <= 3 && index + len <= s.length(); len++) {
            String part = s.substring(index, index + len);
            if (len > 1 && part.charAt(0) == '0') break;
            if (Integer.parseInt(part) > 255) break;
            parts.add(part);
            backtrack(s, index + len, parts, result);
            parts.remove(parts.size() - 1);
        }
    }
}