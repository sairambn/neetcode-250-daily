class Solution {
    public java.util.List<String> findItinerary(java.util.List<java.util.List<String>> tickets) {
        java.util.Map<String, java.util.PriorityQueue<String>> graph = new java.util.HashMap<>();
        for (java.util.List<String> ticket : tickets)
            graph.computeIfAbsent(ticket.get(0), x -> new java.util.PriorityQueue<>()).offer(ticket.get(1));
        java.util.List<String> route = new java.util.ArrayList<>();
        visit("JFK", graph, route);
        java.util.Collections.reverse(route);
        return route;
    }
    private void visit(String airport, java.util.Map<String, java.util.PriorityQueue<String>> graph,
                       java.util.List<String> route) {
        java.util.PriorityQueue<String> next = graph.get(airport);
        while (next != null && !next.isEmpty()) visit(next.poll(), graph, route);
        route.add(airport);
    }
}