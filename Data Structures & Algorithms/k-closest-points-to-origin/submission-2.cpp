class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        auto comp = [](vector<int>& a, vector<int>& b) {
            return a[0]*a[0] + a[1]*a[1] > b[0]*b[0] + b[1]*b[1];
        };

        priority_queue<vector<int>, vector<vector<int>>, decltype(comp)> min_heap(comp);

        for (vector<int>& p : points) {
            min_heap.push(p);
        }

        vector<vector<int>> out;
        for (int i = 0; i < k; ++i) {
            out.push_back(min_heap.top());
            min_heap.pop();
        }
        return out;
    }
};
