class HashTable {
public:
    vector<list<pair<int, int>>> v;
    int elements = 0;
    int capacity = 0;
    HashTable(int capacity) : capacity(capacity) {
        v = vector(capacity, list<pair<int,int>>{});
    }

    size_t hash(int key, size_t capacity) {
        return static_cast<uint32_t>(key) % capacity;
    }

    void insert(int key, int value) {
        size_t h = hash(key, capacity);
        for(auto& [k, val] : v[h]){
            if(key == k){
                val = value;
                return;
            }   
        }


        if(elements >= capacity){
            int newsize = v.size() * 2;
            capacity = newsize;
            auto temp = std::move(v);
            v = vector(capacity, list<pair<int, int>>{});

            for(auto& node : temp){
                for(auto& p : node){
                    v[hash(p.first, capacity)].emplace_back(p.first, p.second);
                }
            }
        }

        h = hash(key, capacity);
        v[h].emplace_back(key, value);
        elements++;

        if(elements*2 >= capacity) resize();
    }

    int get(int key) {
        size_t h = hash(key, capacity);
        for(auto& [k, val] : v[h]){
            if(key == k){
                return val;
            }   
        }
        return -1;
    }

    bool remove(int key) {

        size_t h = hash(key, capacity);
        for (auto it = v[h].begin(); it != v[h].end(); ++it) {
            if (it->first == key) {
                v[h].erase(it);
                elements--;
                return true;
            }   
        }
        return false;
    }

    int getSize() const {

        return elements;
    }

    int getCapacity() const {

        return capacity;
    }

    void resize() {
        int newsize = v.size() * 2;
            capacity = newsize;
            auto temp = std::move(v);
            v = vector(capacity, list<pair<int, int>>{});

            for(auto& node : temp){
                for(auto& p : node){
                    v[hash(p.first, capacity)].emplace_back(p.first, p.second);
                }
            }
    }
};
