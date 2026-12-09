/*
 * LeetCode 1679 - Max Number of K-Sum Pairs
 * https://leetcode.com/problems/max-number-of-k-sum-pairs/
 * Difficulty: Medium
 *
 * Idea:
 *   This solution is similar to the previous one. It just simply the process.
 */

class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int ans=0;
        unordered_map<int,int> match;

        for(int i:nums){
            int couple=k-i;
            if(match[couple]>0) match[couple]--, ans++;
            else match[i]++;
        }

        return ans;
    }
};
