class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        long long sum = 0;

        for(int i=0; i<k; i++){
            sum += nums[i];
        }

        double maxAvg = (double)sum/k;

        for(int i=k; i<nums.size(); i++){
            sum += nums[i];
            sum -= nums[i-k];

            maxAvg = max(maxAvg,(double)sum/k);
        }
        return maxAvg;
    }
};