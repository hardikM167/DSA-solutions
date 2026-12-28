# RPN Stack Calculator — Postfix Evaluator

![Personal code lab](https://img.shields.io/badge/Platform-Personal%20code%20lab-2f81f7?style=flat-square) ![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square)

**Topics:** `stack` `parsing` `expressions`

## Performance

| Metric | Result |
| --- | --- |
| Runtime | 1 ms |
| Language | C++ |

## Problem Statement

Evaluate Reverse Polish Notation expressions like a compiler backend or HP calculator.

### Milestone: Postfix Evaluator
Implement `evalRPN(const vector<string>& tokens)` supporting `+`, `-`, `*`, `/` using `std::stack<long long>`.

**Why CSE cares:** Every CPU/JVM bytecode VM evaluates instructions on a stack just like this.

**Contract:**
```
long long evalRPN(const std::vector<std::string>& tokens);
```

## Solution

- File: [`solution.cpp`](./solution.cpp) (C++)
- Published: 2026-12-28 via **CodeSync**
