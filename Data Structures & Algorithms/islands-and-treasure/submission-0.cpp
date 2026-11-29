class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        queue<pair<int, int>> q;

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 0) q.push({r, c});
            }
        }

        // now we have populated the queue with treasure chests

        int dist = 1;
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        while (!q.empty()) {
            int n = q.size();
            for (int i = 0; i < n; ++i) {
                auto [r, c] = q.front();
                q.pop();

                for (auto [dr, dc] : directions) {
                    int nr = r + dr;
                    int nc = c + dc;

                    if (0 <= nr && nr < rows &&
                        0 <= nc && nc < cols &&
                        grid[nr][nc] == 2147483647) {
                            grid[nr][nc] = dist;
                            q.push({nr, nc});
                        }
                }
            }
            dist += 1;
        }
    }
};
