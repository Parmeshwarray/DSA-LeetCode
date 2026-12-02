class Solution {
public:
    void findpermutations(string& s, vector<string>& ans, int i) {

        if(i == s.length()) {
            ans.push_back(s);
            return;
        }

        if(isalpha(s[i])) {

            char original = s[i];

            // Choice 1: Keep original character
            findpermutations(s, ans, i + 1);

            // Choice 2: Toggle the character's case
            if(islower(s[i])) {
                s[i] = toupper(s[i]);
            }
            else {
                s[i] = tolower(s[i]);
            }

            findpermutations(s, ans, i + 1);

            // Backtrack: Restore original character
            s[i] = original;
        }
        else {
            findpermutations(s, ans, i + 1);
        }
    }

    vector<string> letterCasePermutation(string s) {
        vector<string> ans;

        findpermutations(s, ans, 0);

        return ans;
    }
};