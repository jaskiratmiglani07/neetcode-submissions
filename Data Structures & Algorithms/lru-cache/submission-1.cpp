class LRUCache {
public:
    list<int>dll;
    map<int, pair<list<int>::iterator, int>>mp;
    int n;
    LRUCache(int capacity) {
        n = capacity;
    }
    void makeRecentlyUsed(int key){//if key is in the map, we have to delete it from the dll and push it to the front so that it doesnt get deleted and becomes recently used.
        dll.erase(mp[key].first);
        dll.push_front(key);
        mp[key].first = dll.begin();
    }
    int get(int key) {
        if(mp.find(key) == mp.end())//key is not in the map
            return -1;
        makeRecentlyUsed(key);//key is in the map
        return mp[key].second;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){//key is in the map
            mp[key].second = value;
            makeRecentlyUsed(key);
        }else{//key not in map
            dll.push_front(key);
            mp[key] = {dll.begin(), value};
            n--;
        }
        if(n < 0){
            mp.erase(dll.back());
            dll.pop_back();
            n++;
        }
    }
};
