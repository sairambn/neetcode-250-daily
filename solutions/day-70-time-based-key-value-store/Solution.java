import java.util.*;

class TimeMap {
    private final Map<String, List<Pair>> map = new HashMap<>();
    private static class Pair {
        int time; String value;
        Pair(int time, String value) { this.time = time; this.value = value; }
    }
    public void set(String key, String value, int timestamp) {
        map.computeIfAbsent(key, k -> new ArrayList<>()).add(new Pair(timestamp, value));
    }
    public String get(String key, int timestamp) {
        List<Pair> list = map.get(key);
        if (list == null) return "";
        int l = 0, r = list.size() - 1, ans = -1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (list.get(m).time <= timestamp) { ans = m; l = m + 1; }
            else r = m - 1;
        }
        return ans == -1 ? "" : list.get(ans).value;
    }
}