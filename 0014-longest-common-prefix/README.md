# 14. Longest Common Prefix

**Difficulty:** Easy  
**Topics:** Array, String, Trie  

## Approach: Vertical Scanning
Compare characters column-by-column using `strs[0]` as a reference against all other strings in `strs`. Stop as soon as a string ends (`'\0'`) or a character mismatch occurs.

Complexity
Time Complexity: O(S) — where S is the total number of characters across all strings.

Space Complexity: O(m) — for the returned prefix buffer of length m (O(1) auxiliary space).