/*
 * LeetCode 334 - Increasing Triplet Subsequence
 * https://leetcode.com/problems/increasing-triplet-subsequence/
 * Difficulty: Medium
 *
 * Idea:
 *   Greedily track the smallest and second smallest values seen so far;
 *   return true once a third value exceeds both.
 */

class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int n=nums.size();
        int front=INT_MAX, medium=INT_MAX;

        for(int i=0; i<n; i++){
            if(nums[i]<front) front=nums[i];
            else if(nums[i]>front && nums[i]<medium) medium=nums[i];
            else if(nums[i]>front && nums[i]>medium) return true;   
            
        }

        return false;
    }
};
