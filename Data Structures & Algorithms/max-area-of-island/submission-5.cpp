class Solution {
public:
    int max_area = 0;
    int rows;
    int cols;

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        rows = grid.size();
        cols = grid[0].size();

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 1) dfs(grid, r, c);
            }
        }
        return max_area;
    }

    void dfs(vector<vector<int>>& grid, int row, int col) {
        int cur_area = 0;
        stack<pair<int, int>> st;
        st.push({row, col});
        grid[row][col] = 0;
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        while (!st.empty()) {
            auto [r, c] = st.top();
            st.pop();
            cur_area += 1;

            for (auto [dr, dc] : directions) {
                int nr = r + dr;
                int nc = c + dc;
                if (0 <= nr && nr < rows && 
                    0 <= nc && nc < cols &&
                    grid[nr][nc] == 1) {
                        st.push({nr, nc});
                        grid[nr][nc] = 0;
                    }
            }
        }
        max_area = max(max_area, cur_area);
    }


};
