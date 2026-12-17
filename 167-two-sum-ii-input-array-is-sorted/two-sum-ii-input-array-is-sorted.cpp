class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        int st = 0, end = nums.size()-1;

        while(st <= end){
            int sum = nums[st] + nums[end];

            if(target == sum){
                ans.push_back(st+1);
                ans.push_back(end+1);
                return ans;
            } else if (target > sum){
                st++;
            } else {
                end--;
            }
        }
        return ans;
    }
};