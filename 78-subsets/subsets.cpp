class Solution {
public:
    void findsubsets(vector<int>& nums,vector<vector<int>>& ans,vector<int>& combin, int i, int n){
        if(i == n){
            ans.push_back(combin);
            return;
        }

        combin.push_back(nums[i]);
        findsubsets(nums,ans,combin,i+1,n);
        combin.pop_back();
        findsubsets(nums,ans,combin,i+1,n);
        
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> combin;
        findsubsets(nums,ans,combin,0,nums.size());
        return ans;
    }
};