class Solution {
public:
    void permutations(string& s,vector<string>& ans,int i){
        if(i == s.length()){
            ans.push_back(s);
            return;
        }

        if(isalpha(s[i])){
            char original = s[i];
            permutations(s,ans,i+1);

            if(islower(s[i])){
                s[i] = toupper(s[i]);
            } else {
               s[i] = tolower(s[i]);
            }

            permutations(s,ans,i+1);
            s[i] = original;

        } else {
            permutations(s,ans,i+1);
        }
    }
    vector<string> letterCasePermutation(string s) {
       vector<string> ans;
       permutations(s,ans,0);
       return ans;
    }
};