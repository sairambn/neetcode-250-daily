import java.util.*;
class LFUCache {
    int cap,low=0;Map<Integer,Integer> val=new HashMap<>(),freq=new HashMap<>();
    Map<Integer,LinkedHashSet<Integer>> groups=new HashMap<>();
    public LFUCache(int capacity){cap=capacity;}
    void touch(int k){int f=freq.get(k);LinkedHashSet<Integer>s=groups.get(f);s.remove(k);if(s.isEmpty()){groups.remove(f);if(low==f)low++;}freq.put(k,f+1);groups.computeIfAbsent(f+1,x->new LinkedHashSet<>()).add(k);}
    public int get(int k){if(!val.containsKey(k))return -1;touch(k);return val.get(k);}
    public void put(int k,int v){if(cap==0)return;if(val.containsKey(k)){val.put(k,v);touch(k);return;}if(val.size()==cap){LinkedHashSet<Integer>s=groups.get(low);int old=s.iterator().next();s.remove(old);if(s.isEmpty())groups.remove(low);val.remove(old);freq.remove(old);}val.put(k,v);freq.put(k,1);groups.computeIfAbsent(1,x->new LinkedHashSet<>()).add(k);low=1;}
}