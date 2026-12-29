# 2427. Number of Common Factors

![LeetCode](https://img.shields.io/badge/Platform-LeetCode-2f81f7?style=flat-square) ![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square)

**Problem Link:** [LeetCode](https://leetcode.com/problems/number-of-common-factors/)

**Topics:** `Math` `Enumeration` `Number Theory` `Euclidean Algorithm` `Greatest Common Divisor`

## Performance

| Metric | Result |
| --- | --- |
| Runtime | 0 ms Beats 100.00% |
| Memory | 7.85 MB Beats 42.87% |
| Language | C++ |

## Problem Statement

Given two positive integers `a` and `b`, return *the number of **common** factors of*`a`*and*`b`.

An integer `x` is a **common factor** of `a` and `b` if `x` divides both `a` and `b`.

**Example 1:**

```
Input: a = 12, b = 6
Output: 4
Explanation: The common factors of 12 and 6 are 1, 2, 3, 6.
```

**Example 2:**

```
Input: a = 25, b = 30
Output: 2
Explanation: The common factors of 25 and 30 are 1, 5.
```

**Constraints:**

	- `1 <= a, b <= 1000`

## Notes & Approach

After trying the brute force method of checking each number I also tried using the GCD method in which we calculate all the factors since a number which divides both a and b will also divide gcd of a and b.

## Solution

- File: [`solution.cpp`](./solution.cpp) (C++)
- Published: 2026-12-29
