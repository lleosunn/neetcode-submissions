class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        queue<pair<int, int>> q;
        int perim = 0;

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 1) {
                    perim += 4;
                    for (const auto& [dr, dc] : directions) {
                        int nr = r + dr;
                        int nc = c + dc;
                        if (0 <= nr && nr < rows && 
                            0 <= nc && nc < cols &&
                            grid[nr][nc] == 1) {
                                perim -= 1;
                            }
                    }
                }
            }
        }
        return perim;
        
    }
};