/*
 * LeetCode 1732 - Find the Highest Altitude
 * https://leetcode.com/problems/find-the-highest-altitude/
 * Difficulty: Easy
 *
 * Idea:
 *   Prefix sum of gain. Altitude at point i+1 = prefix[i] + gain[i].
 *   Track max altitude starting from 0.
 */

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int prefix[1000];
        int ans=0;
        prefix[0]=0;

        for(int i=0; i<gain.size(); i++){
            prefix[i+1]=prefix[i]+gain[i];
            ans=max(prefix[i+1], ans);
        }

        return ans;
    }
};
