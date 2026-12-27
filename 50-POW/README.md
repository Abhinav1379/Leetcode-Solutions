\# 50. Pow(x, n)



\*\*Difficulty:\*\* Medium  

\*\*Topics:\*\* Math, Recursion  

\*\*Problem Link:\*\* \[LeetCode 50. Pow(x, n)](https://leetcode.com/problems/powx-n/)



\---



\## Problem Description



Implement `pow(x, n)`, which calculates `x` raised to the power `n` ($x^n$).



\### Examples



\*\*Example 1:\*\*

```text

Input: x = 2.00000, n = 10

Output: 1024.00000

```



\*\*Example 2:\*\*

```text

Input: x = 2.10000, n = 3

Output: 9.26100

```



\*\*Example 3:\*\*

```text

Input: x = 2.00000, n = -2

Output: 0.25000

Explanation: 2^-2 = 1/2^2 = 1/4 = 0.25

```



\### Constraints

\- `-100.0 < x < 100.0`

\- `-2^31 <= n <= 2^31 - 1`

\- `n` is an integer.

\- Either `x` is not zero or `n > 0`.

\- `-10^4 <= x^n <= 10^4`



\---



\## Approach: Iterative Binary Exponentiation



A naive loop that multiplies `x` by itself `n` times takes $O(n)$ time and triggers a \*\*Time Limit Exceeded (TLE)\*\* for large `n` (up to $2^{31} - 1$).



By using \*\*Iterative Binary Exponentiation\*\* (exponentiation by squaring), we reduce the time complexity to $O(\\log \\vert{}n\\vert{})$ with $O(1)$ space:



1\. \*\*Handle Negative Exponents:\*\* If `n < 0`, invert the base (`x = 1 / x`) and negate the exponent (`n = -n`).

2\. \*\*Prevent Integer Overflow (C):\*\* Since `n` can be `-2^31` (`INT\_MIN`), negating it as a 32-bit signed `int` causes overflow. We cast `n` to `long long` before negating.

3\. \*\*Binary Squaring Loop:\*\*

&#x20;  - Initialize `result = 1.0` and `current\_product = x`.

&#x20;  - While `n > 0`:

&#x20;    - If `n` is odd (`n % 2 == 1`), multiply `result` by `current\_product`.

&#x20;    - Square `current\_product`.

&#x20;    - Divide `n` by 2 (`n //= 2` or `N /= 2`).



\---



\## Complexity Analysis



| Metric | Complexity | Reason |

| :--- | :--- | :--- |

| \*\*Time\*\* | $O(\\log \\Vert{}n\\Vert{})$ | Exponent `n` is halved in every iteration. |

| \*\*Space\*\* | $O(1)$ | Uses constant extra memory (iterative, no call stack). |



\---

