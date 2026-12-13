class LRUCache {
public:
    list<pair<int, int>> cache;
    unordered_map<int, list<pair<int, int>>::iterator> lrucache;
    int maxCapacity;
    LRUCache(int capacity) : maxCapacity(capacity) {}
    
    int get(int key) {
        auto it = lrucache.find(key);
        if(it != lrucache.end()){
            auto ll = it->second;
            cache.splice(cache.begin(), cache, ll);
            return ll->second;
        }
        
        return -1;
    }
    
    void put(int key, int value) {

        if(get(key) != -1){
            cache.front().second = value;
            return;
        }
        
        if(maxCapacity == cache.size()){
            lrucache.erase(cache.back().first);
            cache.erase(prev(cache.end()));
            
        }

        cache.emplace_front(key, value);
        lrucache[key] = cache.begin();
    }
};
