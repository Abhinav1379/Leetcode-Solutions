class Solution:
    def exist(self, board: List[List[str]], word: str) -> bool:
        rows, cols = len(board), len(board[0])

        # Pruning 1: Verify the board contains enough of every required character
        board_count = Counter(ch for row in board for ch in row)
        word_count = Counter(word)
        for ch, needed in word_count.items():
            if board_count[ch] < needed:
                return False

        # Pruning 2: Start from the rarer end to minimize branching
        if board_count[word[0]] > board_count[word[-1]]:
            word = word[::-1]

        word_len = len(word)

        def dfs(r: int, c: int, idx: int) -> bool:
            if idx == word_len:
                return True
            if r < 0 or r >= rows or c < 0 or c >= cols or board[r][c] != word[idx]:
                return False

            # Mark cell as visited in-place
            temp = board[r][c]
            board[r][c] = "#"

            found = (
                dfs(r + 1, c, idx + 1)
                or dfs(r - 1, c, idx + 1)
                or dfs(r, c + 1, idx + 1)
                or dfs(r, c - 1, idx + 1)
            )

            # Restore cell (backtrack)
            board[r][c] = temp
            return found

        for r in range(rows):
            for c in range(cols):
                if board[r][c] == word[0] and dfs(r, c, 0):
                    return True

        return False