/*
 * LeetCode 1493 - Longest Subarray of 1's After Deleting One Element
 * https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element/
 * Difficulty: Medium
 *
 * Idea:
 *   Sliding window allowing at most 1 zero. Count zeros; shrink left while
 *   zero > 1. Window length minus the deleted zero gives max 1s length.
 */

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int zero=0, left=0, ans=0;

        for(int right=0; right<nums.size(); right++){
            if(nums[right]==0) zero++;

            while(zero>1){
                if(nums[left]==0) zero--;
                left++;
            }

            ans=max(right-left, ans);
        }

        return ans;
    }
};

/*It's very similar to the 1004.problem */
