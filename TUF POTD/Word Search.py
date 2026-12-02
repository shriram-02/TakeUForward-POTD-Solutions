class Solution:
    def exist(self, board, word):
        n, m = len(board), len(board[0])

        def dfs(i, j, idx):
            if idx == len(word):
                return True

            if (i < 0 or i >= n or j < 0 or j >= m or
                board[i][j] != word[idx]):
                return False

            temp = board[i][j]
            board[i][j] = '#'

            found = (
                dfs(i + 1, j, idx + 1) or
                dfs(i - 1, j, idx + 1) or
                dfs(i, j + 1, idx + 1) or
                dfs(i, j - 1, idx + 1)
            )

            board[i][j] = temp
            return found

        for i in range(n):
            for j in range(m):
                if dfs(i, j, 0):
                    return True

        return False