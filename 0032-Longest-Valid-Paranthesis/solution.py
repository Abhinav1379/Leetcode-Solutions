class Solution:
    def longestValidParentheses(self, s: str) -> int:
        stack = [-1]  # Base index for the current valid substring
        max_len = 0

        for i, ch in enumerate(s):
            if ch == '(':
                stack.append(i)
            else:
                stack.pop()
                if not stack:
                    # Push current index as the new base boundary
                    stack.append(i)
                else:
                    max_len = max(max_len, i - stack[-1])

        return max_len