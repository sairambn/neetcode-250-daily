class Solution {
    public int romanToInt(String s) {
        java.util.Map<Character, Integer> values = new java.util.HashMap<>();
        values.put('I',1); values.put('V',5); values.put('X',10); values.put('L',50);
        values.put('C',100); values.put('D',500); values.put('M',1000);
        int total = 0;
        for (int i = 0; i < s.length(); i++) {
            int value = values.get(s.charAt(i));
            if (i + 1 < s.length() && value < values.get(s.charAt(i + 1))) total -= value;
            else total += value;
        }
        return total;
    }
}