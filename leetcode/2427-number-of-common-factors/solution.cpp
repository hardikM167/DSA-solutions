// Problem: 2427. Number of Common Factors
// Platform: LeetCode
// Difficulty: Easy
// URL: https://leetcode.com/problems/number-of-common-factors/
// Language: C++
// Runtime: 0 ms Beats 100.00%
// Memory: 7.85 MB Beats 42.87%
// Topics: Math, Enumeration, Number Theory, Euclidean Algorithm, Greatest Common Divisor
// Date: 2026-12-29

1class Solution {
2public:
3    int commonFactors(int a, int b) {
4        int count = 0;
5        int G = gcd(a,b);
6        for(int i=1;i*i<=G;i++){
7            if(G%i==0){
8                count+=i*i==G?1:2;
9            }
10        }
11        return count;
12    }
13};
