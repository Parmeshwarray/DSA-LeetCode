class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxlength = 0;
        unordered_set<char> charset;
        int count = 0;
        int left = 0;

        for(int right = 0; right<s.length(); right++){
            if(charset.count(s[right]) == 0){
                charset.insert(s[right]);
                maxlength = max(maxlength,right-left+1);
            } else {
                while(charset.count(s[right]) == 1){
                    charset.erase(s[left]);
                    left++;
                }
                charset.insert(s[right]);
            }
        }
        return maxlength;
    }
};