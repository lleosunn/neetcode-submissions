// 4 - number of land neighbors for each cell popped from queue

class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int total = 0;

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 1) {
                    total += 4;
                    if (r + 1 < rows && grid[r+1][c] == 1) total -= 2;
                    if (c + 1 < cols && grid[r][c+1] == 1) total -= 2;
                }
            }
        }
        return total;
    }
};