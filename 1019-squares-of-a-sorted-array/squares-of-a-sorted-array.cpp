class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);

        int st = 0, end = n-1, idx = ans.size()-1;

        while(st <= end){
            long long left = nums[st] * nums[st];
            long long right = nums[end] * nums[end];

            if(left < right){
                ans[idx] = right;
                end--;
            } else {
                ans[idx] = left;
                st++;
            }
            idx--;
        }
        return ans;
    }
};