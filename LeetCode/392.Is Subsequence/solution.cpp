/*
 * LeetCode 392 - Is Subsequence
 * https://leetcode.com/problems/is-subsequence/
 * Difficulty: Easy
 *
 * Idea:
 *   Two pointers. i scans t; j is the next char of s waiting to be matched.
 *   On s[j] == t[i], advance j. s is a subsequence iff j reaches s.size().
 *   Guard j < s.size() before touching s[j].
 */

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int j=0,flag=0;

        for(int i=0; i<t.size(); i++) if(j<s.size() && s[j]==t[i]) j++;
        
        return j==s.size();
    }
};
