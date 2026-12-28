// 36. 有效的数独 Valid Sudoku
// 思路：三张标记表 row/col/nums 分别记每行、每列、每个 3x3 宫里出现过的数字；
// 扫一遍棋盘，空格跳过，数字先查三张表有没有记过，有就是重复直接 false，
// 没有就三张表都打上标记。宫下标 i/3、j/3 把 9x9 切成 3x3 个宫。
// 复杂度：时间 O(1)（81 格固定），空间 O(1)。
// 本地实测：有效棋盘 true、行重复 false、列重复 false、宫重复 false，四例全对。

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool row[9][9]={false};
        bool col[9][9]={false};
        bool nums[3][3][9]={false};
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.')continue;
            int num=board[i][j]-'1';
            if(row[i][num]||col[j][num]||nums[i/3][j/3][num])return false;
            row[i][num]=true;col[j][num]=true;nums[i/3][j/3][num]=true;
            }
        }
    return true;}
};

// 注意事项：
// - num=board[i][j]-'1' 把字符 '1'..'9' 换成下标 0..8，减 '0' 会多一位越界。
// - 先查后记：先判三张表再打标记，顺序反了自己跟自己撞、永远 false。
// - 宫下标用 i/3、j/3 整数除法，行列 0-2/3-5/6-8 分别落进宫 0/1/2。
