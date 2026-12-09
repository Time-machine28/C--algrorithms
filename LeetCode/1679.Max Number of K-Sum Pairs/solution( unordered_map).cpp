/*
 * LeetCode 1679 - Max Number of K-Sum Pairs
 * https://leetcode.com/problems/max-number-of-k-sum-pairs/
 * Difficulty: Medium
 *
 * Idea:
 *   Count frequencies. For each value x, pair with k-x greedily.
 *   Handle x == k-x by consuming two of same value; otherwise decrement
 *   both counts. Each successful pair adds one operation.
 */


class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int ans=0;
        unordered_map<int,int> match;

       for(int i=0; i<nums.size(); i++) match[nums[i]]++;

        double x=k/2.0;
        
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==x && match[nums[i]]>1){
                match[nums[i]]-=2, ans++;
                continue;
            }
            else if(nums[i]!=x && match[nums[i]]>0 && match[k-nums[i]]>0){
                ans++;
                match[nums[i]]--;
                match[k-nums[i]]--;
            }
        }

        return ans;
    }
};

/*At first I want to use vector to set the match array, but if the number in nums is very large, it will directly cross the boundary.
  So I choose the unoedered_map to set, because its normal value range is within the int range. It doesn't need to limit the range as vector. 
*/
