class MyCalendar {
    private final java.util.TreeMap<Integer, Integer> events = new java.util.TreeMap<>();
    public MyCalendar() {}
    public boolean book(int start, int end) {
        java.util.Map.Entry<Integer, Integer> previous = events.floorEntry(start);
        if (previous != null && previous.getValue() > start) return false;
        java.util.Map.Entry<Integer, Integer> next = events.ceilingEntry(start);
        if (next != null && next.getKey() < end) return false;
        events.put(start, end);
        return true;
    }
}