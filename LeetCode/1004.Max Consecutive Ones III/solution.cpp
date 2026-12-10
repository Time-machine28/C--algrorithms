/*
 * LeetCode 1004 - Max Consecutive Ones III
 * https://leetcode.com/problems/max-consecutive-ones-iii/
 * Difficulty: Medium
 *
 * Idea:
 *   Sliding window. Count zeros in current window. If zero count exceeds k,
 *   shrink from left until valid. Track max window length. Equivalent to
 *   "longest subarray with at most k zeros".
 */


class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0, zero=0, ans=INT_MIN;

        for(int right=0; right<nums.size(); right++){ 
            if(nums[right]==0) zero++;
            
            while(zero>k){
                if(nums[left]==0) zero--;
                left++;
            }

            ans=max(ans, right-left+1);
    }

        return ans;
    }
};
