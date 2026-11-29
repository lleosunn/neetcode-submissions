class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        auto comp = [](const vector<int>& a, const vector<int>& b) {
            return a[0]*a[0] + a[1]*a[1] < b[0]*b[0] + b[1]*b[1];
        };

        priority_queue<vector<int>, vector<vector<int>>, decltype(comp)> max_heap(comp);

        for (vector<int>& p : points) {
            max_heap.push(p);
            if (max_heap.size() > k) max_heap.pop();
        }
        vector<vector<int>> out;
        for (int i = 0; i < k; ++i) {
            out.push_back(max_heap.top());
            max_heap.pop();
        }
        return out;
    }
};
