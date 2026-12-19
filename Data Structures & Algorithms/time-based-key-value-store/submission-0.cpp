class TimeMap {
public:
    map<pair<string, int>, string>kvt;
    TimeMap() {
        
    }

    void set(string key, string value, int timestamp) {
        kvt[{key, timestamp}] = value;
    }
    
    string get(string key, int timestamp) {
        if(kvt.find({key, timestamp}) != kvt.end()){
            return kvt[{key, timestamp}];
        }else{
            int timestamp_prev = timestamp - 1;
            while(timestamp_prev >= 0){
                if(kvt.find({key, timestamp_prev}) != kvt.end()){
                    return kvt[{key, timestamp_prev}];
                }
                timestamp_prev--;
            }
            return "";
        }
    }
};
