\# 32. Longest Valid Parentheses



\*\*Difficulty:\*\* Hard  

\*\*Topics:\*\* String, Dynamic Programming, Stack  

\*\*Link:\*\* https://leetcode.com/problems/longest-valid-parentheses/



\## Problem Statement



Given a string `s` containing just the characters `'('` and `')'`, return the length of the longest valid (well-formed) parentheses substring.



\### Examples



| Example | Input | Output | Explanation |

| :--- | :--- | :--- | :--- |

| 1 | `s = "(()"` | `2` | The longest valid parentheses substring is `"()"`. |

| 2 | `s = ")()())"` | `4` | The longest valid parentheses substring is `"()()"`. |

| 3 | `s = ""` | `0` | Empty string has no valid substring. |



\### Constraints



\- `0 <= s.length <= 3 \* 10^4`

\- `s\[i]` is `'('` or `')'`.



\---



\## Approach: Stack of Indices



Instead of storing characters, we store \*\*indices\*\* on the stack to easily compute the length of valid substrings.



1\. Initialize a stack with `-1`. This acts as a sentinel/base index marking the position just before a valid substring starts.

2\. Iterate through the string with index `i`:

&#x20;  - If `s\[i] == '('`: push `i` onto the stack.

&#x20;  - If `s\[i] == ')'`:

&#x20;    - Pop the top element from the stack.

&#x20;    - If the stack becomes \*\*empty\*\*, this `')'` has no matching `'('`. Push `i` onto the stack to serve as the new base boundary.

&#x20;    - If the stack is \*\*not empty\*\*, the current valid substring length is `i - stack\[-1]`. Update `max\_len`.



\### Complexity Analysis



\- \*\*Time Complexity:\*\* `O(n)` — single pass through the string of length `n`.

\- \*\*Space Complexity:\*\* `O(n)` — in the worst case (all `'('`), the stack holds `n + 1` indices.



\---

