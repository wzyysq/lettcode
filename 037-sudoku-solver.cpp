// 37. 解数独 Sudoku Solver
// 思路：三张标记表 row/col/box 先记已有数字，dfs 扫到第一个空格逐个试 1-9，
// 不冲突就填上打标记递归，失败撤销标记恢复空格；扫完没空格返回 true。
// 复杂度：回溯搜索，最坏指数级，9x9 固定规模。
// 本地实测：官方样例解出唯一解，逐行核对正确。

class Solution {
public:
bool row[9][10]={false};
bool col[9][10]={false};
bool box[9][10]={false};
     bool dfs(vector<vector<char>>&a){
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(a[i][j]=='.'){
                    for(int d=1;d<=9;d++){
                        if(!row[i][d]&&!col[j][d]&&!box[i/3*3+j/3][d]){
                            a[i][j]='0'+d;
                            row[i][d]=true;col[j][d]=true;box[i/3*3+j/3][d]=true;
                            if(dfs(a))return true;
                            row[i][d]=false;col[j][d]=false;box[i/3*3+j/3][d]=false;
                            a[i][j]='.';
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
                for(int j=0;j<9;j++){
                    if(board[i][j]!='.'){
                        int d=board[i][j]-'0';
                        row[i][d]=true;col[j][d]=true;box[i/3*3+j/3][d]=true;
                    }
                }}dfs(board);
}};
