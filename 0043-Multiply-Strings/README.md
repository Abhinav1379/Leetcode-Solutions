\# 43. Multiply Strings



Solution for \[LeetCode 43 — Multiply Strings](https://leetcode.com/problems/multiply-strings/description/) implemented in \*\*Python 3\*\* and \*\*C\*\* without converting full input strings into integers or using `BigInteger`.



\## Problem Summary



Given two non-negative integers `num1` and `num2` represented as strings (length up to `200`, no leading zeros except `"0"`), return their product as a string.



\## Approach



Simulate grade-school digit-by-digit multiplication using an array `res` of length `m + n`:



\- Multiplying `num1\[i]` and `num2\[j]` contributes to positions `i + j` (carry/higher digit) and `i + j + 1` (current digit).

\- Accumulate `prod = d1 \* d2 + res\[i + j + 1]`, store `prod % 10` at `i + j + 1`, and add `prod / 10` to `res\[i + j]`.

\- Handle `"0"` inputs early and strip leading zeros before returning the final string.



\## Complexity



\- \*\*Time Complexity:\*\* `O(m \* n)`, where `m` and `n` are the lengths of `num1` and `num2`.

\- \*\*Space Complexity:\*\* `O(m + n)` for the intermediate digit array.



\## Implementations



\- `solution.py` — Python 3 implementation (`Solution.multiply`)

\- `solution.c` — C implementation (`multiply`, heap-allocated result string)

