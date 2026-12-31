\# 72. Edit Distance



\*\*Difficulty:\*\* Medium  

\*\*Topics:\*\* String, Dynamic Programming  

\*\*Link:\*\* \[LeetCode 72 - Edit Distance](https://leetcode.com/problems/edit-distance/description/)



\## Problem Statement



Given two strings `word1` and `word2`, return the minimum number of operations required to convert `word1` to `word2`.



You have the following three operations permitted on a word:

\- Insert a character

\- Delete a character

\- Replace a character



\### Examples



\*\*Example 1:\*\*

\- \*\*Input:\*\* `word1 = "horse"`, `word2 = "ros"`

\- \*\*Output:\*\* `3`

\- \*\*Explanation:\*\*

&#x20; - `horse` -> `rorse` (replace `'h'` with `'r'`)

&#x20; - `rorse` -> `rose` (remove `'r'`)

&#x20; - `rose` -> `ros` (remove `'e'`)



\*\*Example 2:\*\*

\- \*\*Input:\*\* `word1 = "intention"`, `word2 = "execution"`

\- \*\*Output:\*\* `5`

\- \*\*Explanation:\*\*

&#x20; - `intention` -> `inention` (remove `'t'`)

&#x20; - `inention` -> `enention` (replace `'i'` with `'e'`)

&#x20; - `enention` -> `exention` (replace `'n'` with `'x'`)

&#x20; - `exention` -> `exection` (replace `'n'` with `'c'`)

&#x20; - `exection` -> `execution` (insert `'u'`)



\### Constraints

\- `0 <= word1.length, word2.length <= 500`

\- `word1` and `word2` consist of lowercase English letters.



\---



\## Approach: Bottom-Up Dynamic Programming (Levenshtein Distance)



We define a 2D table `dp` of size `(m + 1) x (n + 1)` where `dp\[i]\[j]` represents the minimum number of operations required to convert the first `i` characters of `word1` into the first `j` characters of `word2`.



\### Base Cases

\- `dp\[i]\[0] = i`: Deleting all `i` characters from `word1` to form an empty string.

\- `dp\[0]\[j] = j`: Inserting all `j` characters into an empty string to form `word2`.



\### Transition

For each `i` from `1` to `m` and `j` from `1` to `n`:

\- If `word1\[i - 1] == word2\[j - 1]`: No operation is needed.

&#x20; - `dp\[i]\[j] = dp\[i - 1]\[j - 1]`

\- Otherwise, take the minimum of the three operations plus `1`:

&#x20; - \*\*Delete:\*\* `dp\[i - 1]\[j]`

&#x20; - \*\*Insert:\*\* `dp\[i]\[j - 1]`

&#x20; - \*\*Replace:\*\* `dp\[i - 1]\[j - 1]`

&#x20; - `dp\[i]\[j] = 1 + min(dp\[i - 1]\[j], dp\[i]\[j - 1], dp\[i - 1]\[j - 1])`



The final answer is stored in `dp\[m]\[n]`.



\---



\## Complexity Analysis



| Metric | Complexity | Reason |

| :--- | :--- | :--- |

| \*\*Time Complexity\*\* | `O(m \* n)` | Each cell in the `(m + 1) x (n + 1)` DP table is computed once. |

| \*\*Space Complexity\*\* | `O(m \* n)` | Storing the 2D DP table of size `(m + 1) x (n + 1)`. |



\*(Note: Space complexity can be further optimized to `O(min(m, n))` using two 1D arrays.)\*

