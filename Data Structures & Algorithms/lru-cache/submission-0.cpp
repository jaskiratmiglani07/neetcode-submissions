class LRUCache {
public:
    vector<pair<int, int>> cache;
    int n;
    LRUCache(int capacity) {
        n = capacity;
    }
    
    int get(int key) {

        int ans = -1;
        for(int i = 0; i < cache.size(); i++){
            if(cache[i].first == key){
                ans = cache[i].second;
                cache.erase(cache.begin() + i);
                cache.push_back({key, ans});
                break;
            }
        }
        return ans;
    }
    
    void put(int key, int value) {
        bool present = false;
        for(int i = 0; i < cache.size(); i++){
            if(cache[i].first == key){
                present = true;
                cache.erase(cache.begin() + i);
                cache.push_back({key, value});
                return;
            }
        }
        if(!present){
            if(cache.size() == n){
                cache.erase(cache.begin());
                cache.push_back({key, value});
                return;
            }else{
                cache.push_back({key, value});
                return;
            }
        }
    }
};
