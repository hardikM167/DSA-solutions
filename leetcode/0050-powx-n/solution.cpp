// Problem: 50. Pow(x, n)
// Platform: LeetCode
// Difficulty: Medium
// URL: https://leetcode.com/problems/powx-n/
// Language: C++
// Topics: Math, Recursion
// Date: 2026-12-30

class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        double pow = 1.0;
        if(x==1){
            return 1;
        }
        if(N<0){
            N = -N;
        }
       while(N>0){
        if(N%2==1){
            pow = pow*x;
        }
        x = x*x;
        N = N/2;
       }
    
    if(n>0){
        return pow;
    }
    else{
        return 1.0/pow;
    }
    }
};
