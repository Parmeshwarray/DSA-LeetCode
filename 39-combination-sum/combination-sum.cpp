class Solution {
public:
    set<vector<int>> s;
    void getAllCombin(vector<int>& arr, int target, vector<vector<int>>& ans, vector<int>& combin,int i){
        if(i == arr.size() || target < 0){
            return;
        }

        if(target == 0){
            if(s.find(combin) == s.end()){
                ans.push_back(combin);
                s.insert(combin);
                return;
            }
        }

        combin.push_back(arr[i]);
        getAllCombin(arr,target-arr[i],ans,combin,i+1);
        getAllCombin(arr,target-arr[i],ans,combin,i);
        combin.pop_back();
        getAllCombin(arr,target,ans,combin,i+1);
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int target) {
        vector<vector<int>> ans;
        vector<int> combin;

        getAllCombin(arr,target,ans,combin,0);
        return ans;
    }
};