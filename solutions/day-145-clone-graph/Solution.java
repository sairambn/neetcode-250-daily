class Solution {
    public Node cloneGraph(Node node) {
        if (node == null) return null;
        java.util.Map<Node, Node> clones = new java.util.HashMap<>();
        java.util.Queue<Node> queue = new java.util.ArrayDeque<>();
        clones.put(node, new Node(node.val));
        queue.offer(node);
        while (!queue.isEmpty()) {
            Node current = queue.poll();
            for (Node neighbor : current.neighbors) {
                if (!clones.containsKey(neighbor)) {
                    clones.put(neighbor, new Node(neighbor.val));
                    queue.offer(neighbor);
                }
                clones.get(current).neighbors.add(clones.get(neighbor));
            }
        }
        return clones.get(node);
    }
}