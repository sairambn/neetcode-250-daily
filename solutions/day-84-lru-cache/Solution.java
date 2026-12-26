import java.util.*;
class LRUCache {
    private final int cap;private final LinkedHashMap<Integer,Integer> m;
    public LRUCache(int capacity){cap=capacity;m=new LinkedHashMap<>(16,0.75f,true);}
    public int get(int key){return m.getOrDefault(key,-1);}
    public void put(int key,int value){m.put(key,value);if(m.size()>cap){Integer first=m.keySet().iterator().next();m.remove(first);}}
}