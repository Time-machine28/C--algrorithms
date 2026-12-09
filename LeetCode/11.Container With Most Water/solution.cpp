/*
 * LeetCode 11 - Container With Most Water
 * https://leetcode.com/problems/container-with-most-water/
 * Difficulty: Medium
 *
 * Idea:
 *   Two pointers at both ends. Area = width * min(height[l], height[r]).
 *   Move the shorter side inward: keeping the taller one can only help,
 *   since width shrinks either way.
 */

class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0, right=height.size()-1;
        int ans=0;

        while(left<right){
            ans=max((right-left)*min(height[left], height[right]), ans);
            if(height[left]<=height[right]) left++;
            else right--;
        }

        return ans;
    }
};

//This problem I have seen the hint.
