class Solution {
public:
    int maxVowels(string s, int k) {
        int left=0, ans=INT_MIN, vowel_lenth=0;
        string find_str={'a','e','i','o','u'};

        for(int right=0; right<s.size(); right++){

            while(right-left+1>k){
                if(find_str.find(s[left])!=string::npos) vowel_lenth--;
                left++;
            }

            if(find_str.find(s[right])!=string::npos) vowel_lenth++;

            if(right-left+1==k) ans=max(vowel_lenth, ans);
        }

        return ans;
    }
};

/* But this solution's runtime is very slow */
