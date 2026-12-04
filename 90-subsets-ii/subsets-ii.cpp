class Solution {
public:
    void getsubsets(vector<int>& nums, vector<vector<int>>& ans, vector<int>& combin, int i){
        if(i == nums.size()){
            ans.push_back(combin);
            return;
        }

        combin.push_back(nums[i]);
        getsubsets(nums,ans,combin,i+1);
        combin.pop_back();
        i++;
        while(i < nums.size() && nums[i] == nums[i-1]){
            i++;
        }
        getsubsets(nums,ans,combin,i);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> combin;
        getsubsets(nums,ans,combin,0);
        return ans;
    }
};