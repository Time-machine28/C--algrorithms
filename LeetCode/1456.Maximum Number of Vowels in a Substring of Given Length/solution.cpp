/*
 * LeetCode 1456 - Maximum Number of Vowels in a Substring of Given Length
 * https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/
 * Difficulty: Medium
 *
 * Idea:
 *   Fixed window length k. Keep vowel count idx. Add s[right]; if window
 *   exceeds k, subtract vowel of s[left] and slide. Track max idx.
 */

class Solution {
public:
    int maxVowels(string s, int k) {
        int left=0, idx=0, ans=INT_MIN;
        string str;
        string find_str={'a','e','i','o','u'};

        for(int right=0; right<s.size(); right++){
            str+=s[right];

        if(find_str.find(s[right])!=string::npos) idx++;
            
        if(right-left+1>k){
            if(find_str.find(str[0])!=string::npos) idx--;
            str.erase(0,1);
            left++;
        }

            if(right-left+1==k) ans=max(ans, idx);
        }

        return ans;
    }
};

