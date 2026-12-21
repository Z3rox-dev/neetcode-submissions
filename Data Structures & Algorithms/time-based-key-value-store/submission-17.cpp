class TimeMap {
public:
    TimeMap() {}
    unordered_map<string, vector<pair<int, string>>> store;

    
    void set(string key, string value, int timestamp) {
        store[key].emplace_back(timestamp, value);
    }
    
    string get(string key, int timestamp) {
        auto it = store.find(key);
        if(it == store.end()) return "";
        auto const& val = it->second;

        int left = 0;
        int right = val.size() - 1;

        while(left <= right){
            int mid = left + (right-left)/2;

            if(val[mid].first > timestamp){
                right = mid - 1;
            }
            else if(val[mid].first < timestamp){
                left = mid + 1;
            }
            else{
                return val[mid].second;
            }

        }

        return right >= 0 ? val[right].second : "";
    }
};
