# 12. Integer to Roman — Explanation & Walkthrough

## Problem Overview
Given an integer `num` (where `1 <= num <= 3999`), convert it into its corresponding **Roman numeral** representation.

---

## Core Roman Numeral Symbols & Subtractive Forms

Roman numerals combine standard additive symbols with six specific **subtractive forms** (used whenever a decimal place starts with `4` or `9`):

| Value | Symbol | Type |
| :---: | :---: | :--- |
| **1000** | `M` | Standard |
| **900** | `CM` | Subtractive (`1000 - 100`) |
| **500** | `D` | Standard |
| **400** | `CD` | Subtractive (`500 - 100`) |
| **100** | `C` | Standard |
| **90** | `XC` | Subtractive (`100 - 10`) |
| **50** | `L` | Standard |
| **40** | `XL` | Subtractive (`50 - 10`) |
| **10** | `X` | Standard |
| **9** | `IX` | Subtractive (`10 - 1`) |
| **5** | `V` | Standard |
| **4** | `IV` | Subtractive (`5 - 1`) |
| **1** | `I` | Standard |

---

## Greedy Algorithm Intuition

Because Roman numerals are constructed from **highest place value to lowest place value**, the problem can be solved cleanly using a **Greedy Approach**:

1. **Maintain a descending lookup table** of all 13 values (`1000` down to `1`) paired with their corresponding Roman numeral strings (`"M"` down to `"I"`).
2. **Iterate through the lookup table** from largest to smallest:
   - While the remaining `num` is greater than or equal to the current value:
     - Append the corresponding Roman symbol to the result.
     - Subtract that value from `num`.
3. **Terminate** once `num` reaches `0`.

By explicitly including the subtractive pairs (`900`, `400`, `90`, `40`, `9`, `4`) in the lookup table, we automatically satisfy the rule that powers of 10 (`I`, `X`, `C`, `M`) are never repeated four times in a row.

---

## Step-by-Step Trace (`num = 1994`)

| Step | Current `num` | Largest Value `<= num` | Symbol Appended | Remaining `num` | Accumulated Result |
| :---: | :---: | :---: | :---: | :---: | :--- |
| 1 | `1994` | `1000` | `"M"` | `994` | `"M"` |
| 2 | `994` | `900` | `"CM"` | `94` | `"MCM"` |
| 3 | `94` | `90` | `"XC"` | `4` | `"MCMXC"` |
| 4 | `4` | `4` | `"IV"` | `0` | `"MCMXCIV"` |

---

## Complexity Analysis

- **Time Complexity:** $\mathcal{O}(1)$
  - Since `num` is strictly bounded between `1` and `3999`, the outer loop runs at most 13 times (once per symbol), and the inner loop runs at most 3 times per symbol (for example, `3888` $ightarrow$ `"MMMDCCCLXXXVIII"` has 15 characters total). Thus, the number of operations is bounded by a small constant.
- **Space Complexity:** $\mathcal{O}(1)$
  - Both the lookup table (13 entries) and the output string (maximum 15 characters + null terminator) use constant auxiliary memory.
