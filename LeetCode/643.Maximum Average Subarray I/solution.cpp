/*
 * LeetCode 643 - Maximum Average Subarray I
 * https://leetcode.com/problems/maximum-average-subarray-i/
 * Difficulty: Easy
 *
 * Idea:
 *   Fixed-size sliding window of length k. Maintain running sum s;
 *   once window reaches k, update max average s/k and slide by dropping
 *   nums[left].
 */

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int left=0;
        double ans=INT_MIN, s=0;

        for(int right=0; right<nums.size(); right++){
           s+=nums[right];
           if(right-left+1>k) s-=nums[left], left++;

           if(right-left+1==k) ans=max(s/k, ans);
        }

        return ans;
    }
};
