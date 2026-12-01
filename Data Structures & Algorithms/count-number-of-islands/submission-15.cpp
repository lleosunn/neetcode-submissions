class Solution {
public:
    int rows;
    int cols;
    int numIslands(vector<vector<char>>& grid) {
        int counter = 0; // count number of islands
        rows = grid.size();
        cols = grid[0].size();

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == '1') {
                    dfs(grid, r, c);
                    counter += 1;
                }
            }
        }
        return counter;
    }

    void dfs(vector<vector<char>>& grid, int r, int c) {
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        grid[r][c] = '0';

        for (auto [dr, dc] : directions) {
            int nr = r + dr;
            int nc = c + dc;

            if (0 <= nr && nr < rows &&
                0 <= nc && nc < cols && 
                grid[nr][nc] == '1') {
                    dfs(grid, nr, nc);
                }
        }
    }

};
