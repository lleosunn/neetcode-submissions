class Solution:
    def solve(self, board: List[List[str]]) -> None:
        ROWS = len(board)
        COLS = len(board[0])
        directions = [(-1, 0), (1, 0), (0, -1), (0, 1)]

        def dfs(row, col):
            seen = {(row, col)}
            stack = [(row, col)]

            while stack:
                r, c = stack.pop()

                for dr, dc in directions:
                    nr, nc = r + dr, c + dc
                    if (nr, nc) in seen:
                        continue
                    if (0 <= nr < ROWS and 0 <= nc < COLS):
                        if board[nr][nc] == "O":
                            seen.add((nr, nc))
                            stack.append((nr, nc))
                    else:
                        return
            
            for r, c in seen:
                board[r][c] = "X"
            
        
        for r in range(ROWS):
            for c in range(COLS):
                if board[r][c] == "O": dfs(r, c)
    
        


            