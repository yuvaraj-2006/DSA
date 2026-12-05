class Solution { 

    public boolean valid(int r , int c ,char[][] board,char ch){
        for(int i=0;i<9;i++){
            if(board[r][i]==ch || board[i][c]==ch) return false;
            int br=3*(r/3)+(i/3);
            int bc=3*(c/3)+(i%3);
            if(board[br][bc]==ch) return false;
        }
        return true;
    }



    public boolean solve(char[][] board){
          for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    for(char c='1';c<='9';c++){
                        if(valid(i,j,board,c)){
                            board[i][j]=c;
                            if(solve(board)){
                                return true;
                            }
                            board[i][j]='.';
                        }
                    }
                    return false;
                }
            }
        }return true;
    }


    public void solveSudoku(char[][] board) {
       solve(board);
    }
}