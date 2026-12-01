/*
 * LeetCode 443 - String Compression
 * https://leetcode.com/problems/string-compression/
 * Difficulty: Medium
 *
 * Idea:
 *   Build compressed string (char + count) in a temporary string, then
 *   write back to the original array.
 */

class Solution {
public:
    int compress(vector<char>& chars) {
        string ans;
        int idx=1;

         for(int i=1; i<chars.size(); i++){
	        if(chars[i]!=chars[i-1]){
	    	    if(idx==1) ans.push_back(chars[i-1]);
                else {
            	    ans.push_back(chars[i-1]);
                    string s=to_string(idx);
                    ans+=s;
                    idx=1;
			    }
            }
            else idx++;
        }

        if(idx==1) ans.push_back(chars.back());
        else{
    	    ans.push_back(chars.back());
    	    string s=to_string(idx);
             ans+=s;
	    }
        
        for(int i=0; i<ans.size(); i++) chars[i]=ans[i];

        int lenth=ans.size();
        return lenth;
    }
};
