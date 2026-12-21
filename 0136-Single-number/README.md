\# 136. Single Number



\- \*\*Difficulty:\*\* Easy

\- \*\*Topics:\*\* Array, Bit Manipulation

\- \*\*Problem:\*\* Given a non-empty array of integers `nums`, every element appears twice except for one. Find that single one in \*\*O(n)\*\* time and \*\*O(1)\*\* extra space.



\## Approach: Bitwise XOR



Bitwise XOR (`^`) has two key properties:

1\. `a ^ a = 0` (identical numbers cancel out)

2\. `a ^ 0 = a` (XORing with `0` keeps the value unchanged)



Because XOR is commutative and associative, XORing all elements in `nums` cancels every pair to `0` and leaves only the unique number.



\### Dry Run (`\[4, 1, 2, 1, 2]`)

\- `0 ^ 4 = 4`

\- `4 ^ 1 ^ 2 ^ 1 ^ 2 = 4 ^ (1 ^ 1) ^ (2 ^ 2) = 4 ^ 0 ^ 0 = 4`



\## Complexity Analysis



\- \*\*Time Complexity:\*\* `O(n)`, where `n` is the length of `nums` (single pass through the array).

\- \*\*Space Complexity:\*\* `O(1)`, using only one accumulator variable.



\## Solutions



\- \*\*Python 3:\*\* `single\_number.py`

\- \*\*C:\*\* `single\_number.c`



\### Run Locally



```bash

python3 single\_number.py

gcc -Wall -Wextra -std=c11 single\_number.c -o single\_number \&\& ./single\_number

