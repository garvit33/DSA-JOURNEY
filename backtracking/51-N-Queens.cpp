class Solution {
public:
    bool isSafe(int n,vector<string>& board,int row,int col){
        //horzontal check
        for(int i = 0;i<n;i++){
            if(board[row][i] == 'Q'){
                return false;
            }
        }

        //vertical check
        for(int i = 0;i<n;i++){
            if(board[i][col] == 'Q'){
                return false;
            }
        }

        //left diagonal

        for(int i = row,j = col;i>=0 && j>=0;i--,j--){
            if(board[i][j] == 'Q'){
                return false;
            }
        }

        //right diagonal

        for(int i = row,j = col;i>=0 && j<n;i--,j++){
            if(board[i][j] == 'Q'){
                return false;
            }
        }

        return true;
    }

    void NQueens(int n,vector<string>& board,int row,vector<vector<string>>& ans) {
        if(row == n){
            ans.push_back({board});
            return;
        }


        for(int i = 0;i<n;i++){
            if(isSafe(n,board,row,i)){
                board[row][i] = 'Q';
                NQueens(n,board,row+1,ans);
                board[row][i] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        vector<vector<string>> ans;

        NQueens(n,board,0,ans);
        return ans;

        
        
    }
    
};