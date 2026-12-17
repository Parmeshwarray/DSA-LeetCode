class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int i = 0;
        vector<int> ans;

        // Step 1: Cyclic sort
        while(i < nums.size()) {
            int correctidx = nums[i] - 1;

            if(nums[i] != nums[correctidx]) {
                swap(nums[i], nums[correctidx]);
            }
            else {
                i++;
            }
        }

        // Step 2: Find duplicates
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] != i + 1) {
                ans.push_back(nums[i]);
            }
        }

        return ans;
    }
};