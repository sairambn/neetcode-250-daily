import java.util.*;

class FreqStack {
    private final Map<Integer, Integer> frequency = new HashMap<>();
    private final Map<Integer, Deque<Integer>> groups = new HashMap<>();
    private int maxFrequency = 0;

    public FreqStack() {}

    public void push(int val) {
        int freq = frequency.getOrDefault(val, 0) + 1;
        frequency.put(val, freq);
        maxFrequency = Math.max(maxFrequency, freq);
        groups.computeIfAbsent(freq, k -> new ArrayDeque<>()).push(val);
    }

    public int pop() {
        Deque<Integer> group = groups.get(maxFrequency);
        int val = group.pop();
        frequency.put(val, frequency.get(val) - 1);
        if (group.isEmpty()) maxFrequency--;
        return val;
    }
}
