// Problem: 7. Reverse Integer
// Platform: LeetCode
// Difficulty: Medium
// URL: https://leetcode.com/problems/reverse-integer/
// Language: C++
// Runtime: 1 ms Beats 88.03%
// Memory: 8.38 MB Beats 92.85%
// Topics: Math
// Date: 2026-12-28

1class Solution {
2public:
3    int reverse(int x) {
4        int rem,rev = 0;
5        while(x!=0){
6            rem = x%10;
7            if(rev>INT_MAX/10||rev==INT_MAX &&rem>7){
8                return 0;
9            }
10            else if(rev<INT_MIN/10||rev==INT_MIN && rem<-8){
11                return 0;
12            }
13            else{
14            rev = (rev*10)+rem;
15            x = x/10;
16        }}
17        return rev;
18    }
19};
