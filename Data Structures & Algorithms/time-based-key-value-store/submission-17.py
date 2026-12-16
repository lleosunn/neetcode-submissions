from collections import defaultdict

class TimeMap:

    def __init__(self):
        self.timemap = defaultdict(list)
    
    def set(self, key, value, timestamp):
        self.timemap[key].append((timestamp, value))

    def get(self, key, timestamp):
        if key not in self.timemap:
            return ""

        out = ""
        left = 0
        right = len(self.timemap[key]) - 1

        while left <= right:
            mid = (left + right) // 2
            t, v = self.timemap[key][mid]
            if t <= timestamp:
                out = v
                left = mid + 1
            else:
                right = mid - 1
                
        return out

# timeMap = TimeMap()
# timeMap.set("alice", "happy", 1)
# print(timeMap.get("alice", 1))
# print(timeMap.get("alice", 2))
# timeMap.set("alice", "sad", 3)
# print(timeMap.get("alice", 3))
