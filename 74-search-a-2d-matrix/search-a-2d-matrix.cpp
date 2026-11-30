class Solution {
public:
    bool searchAnswer(vector<vector<int>>& matrix, int target, int row){
        int st = 0, end = matrix[0].size()-1;

        while(st <= end){
            int midC = st+(end-st)/2;

            if(target == matrix[row][midC]){
                return true;
            } else if(target < matrix[row][midC]){
                end = midC-1;
            } else {
                st = midC+1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int st = 0, end = m-1;

        while(st <= end){
            int mid = st+(end-st)/2;

            if(target >= matrix[mid][0] && target <= matrix[mid][n-1]){
                return searchAnswer(matrix,target,mid);
            } else if(target < matrix[mid][0]){
                end = mid-1;
            } else {
                st = mid+1;
            }
        }
        return false;
    }
};