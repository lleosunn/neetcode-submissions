class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // adj[i] is a list of the neighbors of node i
        vector<vector<pair<int, int>>> adj(n+1); 
        for (const auto& v : times) adj[v[0]].push_back({v[2], v[1]});

        vector<int> dist(n+1, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minheap;
        minheap.push({0, k});
        dist[k] = 0;

        while (!minheap.empty()) {
            auto [d, u] = minheap.top(); 
            minheap.pop();

            if (d > dist[u]) continue;

            for (auto [w, v] : adj[u]) {
                if (dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    minheap.push({dist[v], v});
                }
            }


        }
        
        int max_dist = 0;
        for (int i = 1; i < dist.size(); ++i) max_dist = max(max_dist, dist[i]);
        if (max_dist == INT_MAX) return -1;
        return max_dist;

    }
};
