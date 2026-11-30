class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        // minheap that stores {min effort, r, c}}
        int rows = heights.size();
        int cols = heights[0].size();
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        priority_queue<array<int, 3>, vector<array<int, 3>>, greater<>> minheap;
        minheap.push({0, 0, 0});

        vector<vector<int>> weights(heights.size(), vector<int>(heights[0].size(), INT_MAX));
        weights[0][0] = 0;

        while (!minheap.empty()) {
            array<int, 3> node = minheap.top();
            minheap.pop();
            int effort = node[0];
            int row = node[1];
            int col = node[2];

            if (effort > weights[row][col]) continue;

            for (auto [dr, dc] : directions) {
                int nr = row + dr;
                int nc = col + dc;
                if (0 <= nr && nr < rows && 0 <= nc && nc < cols) {
                    int cur_effort = std::abs(heights[nr][nc] - heights[row][col]);
                    int new_effort = max(effort, cur_effort);
                    if (new_effort < weights[nr][nc]) {
                        weights[nr][nc] = new_effort;
                        minheap.push({new_effort, nr, nc});
                    }
                }
            }
        }

        return weights[rows-1][cols-1];

    }
};