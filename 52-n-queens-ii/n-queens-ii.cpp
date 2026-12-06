class Solution {
public:
    bool IsValid(int n, vector<string>& board, int row, int col){
        //horizontal
        for(int i=row-1; i>=0; i--){
            if(board[i][col] == 'Q'){
                return false;
            }
        }

        //left upper
        for(int i = row-1, j = col-1; i>=0 && j>=0; i--,j--){
            if(board[i][j] == 'Q'){
                return false;
            }
        }

        //right upper
        for(int i=row-1, j=col+1; i>=0 && j<n; i--,j++){
            if(board[i][j] == 'Q'){
                return false;
            }
        }
        return true;
    }

    void NQueens(int n, vector<string>& board, int row, int& count){
        if(row == n){
            count ++;
            return;
        }

        for(int j=0; j<n; j++){
            if(IsValid(n,board,row,j)){
                board[row][j] = 'Q';
                NQueens(n,board,row+1,count);
                board[row][j] = '.';
            }
        }
    }
    int totalNQueens(int n) {
    vector<string> board(n, string(n, '.'));
    int count = 0;
    NQueens(n,board,0,count);
    return count;
    }
};