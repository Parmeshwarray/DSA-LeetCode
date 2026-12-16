class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> ans;

        for(int i=0; i<nums.size(); i++){
            if(i > 0 && nums[i] == nums[i-1]){
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};