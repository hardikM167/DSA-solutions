# 9. Palindrome Number

![LeetCode](https://img.shields.io/badge/Platform-LeetCode-2f81f7?style=flat-square) ![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square)

**Problem Link:** [LeetCode](https://leetcode.com/problems/palindrome-number/)

**Topics:** `Math`

## Performance

| Metric | Result |
| --- | --- |
| Runtime | 7 ms Beats 60.61% |
| Memory | 8.82 MB Beats 18.24% |
| Language | C++ |

## Problem Statement

Given an integer `x`, return `true` if `x` is a **palindrome**, and `false` otherwise.

**Example 1:**

```
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.
```

**Example 2:**

```
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.
```

**Example 3:**

```
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.
```

**Constraints:**

	- `-231 <= x <= 231 - 1`

**Follow up:** Could you solve it without converting the integer to a string?

## Solution

- File: [`solution.cpp`](./solution.cpp) (C++)
- Published: 2026-12-28 via **CodeSync**
