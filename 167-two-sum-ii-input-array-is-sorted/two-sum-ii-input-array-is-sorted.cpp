class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int st = 0, end = nums.size()-1;

        while(st <= end){
            int sum = nums[st] + nums[end];

            if(target == sum){
                return {st+1,end+1};
            } else if (target > sum){
                st++;
            } else {
                end--;
            }
        }
        return {};
    }
};