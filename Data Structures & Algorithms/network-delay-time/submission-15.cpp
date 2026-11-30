class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> adj(n + 1);
        for (const auto& t : times) adj[t[0]].push_back({t[1], t[2]});

        vector<int> dist(n+1, INT_MAX);
        dist[k] = 0;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minheap;
        minheap.push({0, k});

        while (!minheap.empty()) {
            auto [time, node] = minheap.top();
            minheap.pop();

            if (time > dist[node]) continue;

            for (auto [next, newtime] : adj[node]) {
                if (time + newtime < dist[next]) {
                    minheap.push({time + newtime, next});
                    dist[next] = time + newtime;
                }
            }
        }

        int out = 0;
        for (int i = 1; i < dist.size(); ++i) out = max(out, dist[i]);
        if (out == INT_MAX) return -1;
        return out;

    }
};
