// Problem: 3813. Vowel-Consonant Score
// Platform: LeetCode
// Difficulty: Easy
// URL: https://leetcode.com/problems/vowel-consonant-score/
// Language: C++
// Runtime: 0 ms Beats 100.00%
// Memory: 9.03 MB Beats 39.55%
// Topics: String, Simulation
// Date: 2026-12-28

1class Solution {
2public:
3    int vowelConsonantScore(string s) {
4        int v = 0;
5        int c = 0;
6        int score = 0;
7        for(int i=0;i<s.length();i++){
8            char ch = s[i];
9            if(ch>='a' && ch<='z'){
10            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
11                v++;
12            }
13            else{
14                c++;
15            }
16            }
17    }
18            if(c>0){
19                score = floor(v/c);
20                return score;
21            }
22            else{
23                return 0;
24            }
25        }
26    
27};
