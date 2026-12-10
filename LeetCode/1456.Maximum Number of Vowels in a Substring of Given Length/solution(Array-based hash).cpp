class Solution {
public:
    int maxVowels(string s, int k) {
        int left=0, ans=INT_MIN, vowel_lenth=0;
        bool v[128] = {};
        for(char c: {'a','e','i','o','u'}) v[c] = true;

        for(int right=0; right<s.size(); right++){

            while(right-left+1>k){
                if(v[s[left]]) vowel_lenth--;
                left++;
            }

            if(v[s[right]]) vowel_lenth++;

            if(right-left+1==k) ans=max(vowel_lenth, ans);
        }

        return ans;
    }
};

/*Replacing string finding  with array-based hash, maybe it become a little faster */  
