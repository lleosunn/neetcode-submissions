class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        ROWS = len(grid)
        COLS = len(grid[0])

        def dfs(row, col):
            directions = [(-1, 0), (1, 0), (0, -1), (0, 1)]
            stack = [(row, col)]
            while stack:
                r, c = stack.pop()

                for dr, dc in directions:
                    nr, nc = r + dr, c + dc
                    if (0 <= nr < ROWS and 0 <= nc < COLS and grid[nr][nc] == "1"):
                        grid[nr][nc] = "0"
                        stack.append((nr, nc))

        out = 0
        for r in range(ROWS):
            for c in range(COLS):
                if grid[r][c] == "1":
                    dfs(r, c)
                    out += 1

        return out
        
