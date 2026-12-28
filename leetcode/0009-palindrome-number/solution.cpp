// Problem: 9. Palindrome Number
// Platform: LeetCode
// Difficulty: Easy
// URL: https://leetcode.com/problems/palindrome-number/
// Language: C++
// Runtime: 7 ms Beats 60.61%
// Memory: 8.82 MB Beats 18.24%
// Topics: Math
// Date: 2026-12-28

1class Solution {
2public:
3    bool isPalindrome(int x) {
4        int rev =0,rem,temp;
5        temp = x;
6        if(x<0){
7            return 0;
8        }
9        while(x>0){
10            rem = x%10;
11            if(rev>INT_MAX/10||(rev==INT_MAX/10 && rem>7)){
12                return 0;
13            }
14            else if(rev<INT_MIN/10||(rev==INT_MIN/10 && rem <-8)){
15                return 0;
16            }
17            rev = (rev*10)+rem;
18            x = x/10;
19        }
20        if(temp==rev){
21            return true;
22        }
23        else{
24            return false;
25        }
26    }
27};
