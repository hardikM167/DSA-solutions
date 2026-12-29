// Problem: 2427. Number of Common Factors
// Platform: LeetCode
// Difficulty: Easy
// URL: https://leetcode.com/problems/number-of-common-factors/
// Language: C++
// Topics: Math, Enumeration, Number Theory, Euclidean Algorithm, Greatest Common Divisor
// Date: 2026-12-29

class Solution {
public:
    int commonFactors(int a, int b) {
        int count = 0;
        if(a>b){
        for(int i=1;i<=a;i++){
            if(a%i==0 && b%i==0){
                count++;
            }
        }
    }
    else{
        for(int i=1;i<=b;i++){
            if(a%i==0 && b%i==0){
                count++;
            }
        }
    }
    
        return count;
    }
};
