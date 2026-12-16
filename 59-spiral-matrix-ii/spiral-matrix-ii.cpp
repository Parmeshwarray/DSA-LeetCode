class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>matrix(n,vector<int>(n));

        int srow = 0, scol = 0, erow = n-1, ecol = n-1;
        int num = 1;

        while(srow <= erow && scol <= ecol){

            for(int j = scol; j<= ecol; j++){
                matrix[srow][j] = num;
                num++;
            }

            //top to bottom
            for(int i=srow+1; i<=erow; i++){
                matrix[i][ecol] = num;
                num++;
            }

            //down
            for(int j=ecol-1; j>=scol; j--){
                matrix[erow][j] = num;
                num++;
            }

            //up
            for(int i=erow-1; i>srow; i--){
                matrix[i][scol] = num;
                num++;
            }

            srow++; scol++; erow--; ecol--;
        }
        return matrix;
    }
};