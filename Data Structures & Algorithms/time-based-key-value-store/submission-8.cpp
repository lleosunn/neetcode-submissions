class TimeMap {
private:
    unordered_map<string, unordered_map<int, string>> timemap;

public:
    TimeMap() {

    }
    
    void set(string key, string value, int timestamp) {
        timemap[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        if (timemap.contains(key)) {
            if (timemap[key].contains(timestamp)) {
                return timemap[key][timestamp];
            }
            
            // return the value related to the largest time stamp
            string out = "";
            int max_timestamp = -1;
            for (const auto& [t, v] : timemap[key]) {
                if (t <= timestamp && t > max_timestamp) {
                    max_timestamp = t;
                    out = v;
                }
            }
            return out;
        }

        // return nothing
        return "";
    }
};
