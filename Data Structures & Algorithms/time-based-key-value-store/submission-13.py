from collections import defaultdict

class TimeMap:

    def __init__(self):
        self.timemap = defaultdict(dict)
    
    def set(self, key, value, timestamp):
        self.timemap[key][timestamp] = value

    def get(self, key, timestamp):
        if key not in self.timemap:
            return ""

        if timestamp not in self.timemap[key]:
            # return largest timestamp less than timestamp
            largest_t = 0
            out = ""
            for t, v in self.timemap[key].items():
                if t <= timestamp:
                    if t >= largest_t:
                        largest_t = t
                        out = v
                
            return out
        
        return self.timemap[key][timestamp]

# timeMap = TimeMap()
# timeMap.set("alice", "happy", 1)
# print(timeMap.get("alice", 1))
# print(timeMap.get("alice", 2))
# timeMap.set("alice", "sad", 3)
# print(timeMap.get("alice", 3))
