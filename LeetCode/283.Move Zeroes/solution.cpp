/*
 * LeetCode 283 - Move Zeroes
 * https://leetcode.com/problems/move-zeroes/
 * Difficulty: Easy
 *
 * Idea:
 *   Two-pointer compaction: move non-zeros to front in-place,
 *   then fill the tail with zeros using std::fill.
 */

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j=0;

        for(int i=0; i<nums.size(); i++) if(nums[i]!=0) nums[j++]=nums[i];
        
        fill(nums.begin()+j, nums.end(), 0);
    }
};
