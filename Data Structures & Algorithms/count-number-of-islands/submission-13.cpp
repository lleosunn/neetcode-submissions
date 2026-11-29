// keep a global set of seen land
// keep a global total of islands
// iterate through all the cells
// if i hit land, dfs/bfs from that cell
// for all the cells traversed, add to seen land
// iterate total by 1 after dfs
// while iterating through the cells
// if land is seen / cell is water, skip


class Solution {
public:
    int total = 0;
    int rows;
    int cols;

    int numIslands(vector<vector<char>>& grid) {
        rows = grid.size();
        cols = grid[0].size();

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == '1') dfs(grid, r, c);
            }
        }
        return total;
    }

    void dfs(vector<vector<char>>& grid, int row, int col) {
        stack<pair<int, int>> st;
        st.push({row, col});
        grid[row][col] = '0';
        vector<pair<int, int>> dir = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        while (!st.empty()) {
            auto [r, c] = st.top();
            st.pop();

            for (auto [dr, dc] : dir) {
                int nr = r + dr;
                int nc = c + dc;
                if (0 <= nr && nr < rows && 0 <= nc && nc < cols 
                    && grid[nr][nc] == '1') {
                        st.push({nr, nc});
                        grid[nr][nc] = '0';
                    }
            }
        }

        total += 1;
    }
};
