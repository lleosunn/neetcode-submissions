class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        int rows = grid.size();
        int cols = grid[0].size();

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 2) {
                    q.push({r, c});
                }
            }
        }

        // now we have a queue of bananas that started rotten
        int elapsed = 0;
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        while (!q.empty()) {
            int n = q.size();
            bool fresh_fruit_found = false;
            for (int i = 0; i < n; ++i) {
                auto [r, c] = q.front();
                q.pop();

                for (auto [dr, dc] : directions) {
                    int nr = r + dr;
                    int nc = c + dc;

                    if (0 <= nr && nr < rows && 
                        0 <= nc && nc < cols && 
                        grid[nr][nc] == 1) {
                            grid[nr][nc] = 2;
                            q.push({nr, nc});
                            fresh_fruit_found = true;
                        }
                }
            }
            if (fresh_fruit_found) elapsed += 1;
        }

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 1) return -1;
            }
        }

        return elapsed;
    }
};
