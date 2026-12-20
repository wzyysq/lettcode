class Solution {
public:
    int longestValidParentheses(string s) {
        int m=s.size();
        int max=0;
        vector<int>dp(m,0);
        for(int i=0;i<m;i++){
            if(s[i]=='(')dp[i]=0;
            else{if(i-1>=0)
                if(s[i-1]==')'){
                   if(dp[i-1]==0) dp[i]=0;
                   else {int j=i-1-dp[i-1];
                    if(j>=0&&s[j]=='('){
                     dp[i]=dp[i-1]+2;
                    if(j-1>=0)dp[i]+=dp[j-1];
}}
                }else {
                  dp[i]=2+(i-2>=0?dp[i-2]:0);
                }
            }
         }
         for(int i=0;i<m;i++){
            if(dp[i]>max)max=dp[i];
         }return max;}
};

// 笔记 / 注意事项
// dp[i] 表示以第 i 个字符结尾的最长合法括号子串长度，左括号结尾 dp[i]=0，只有右括号才计算。
// 情况一 s[i-1]=='('：直接配成一对，dp[i]=2，再接上前面 dp[i-2]（存在才加）。
// 情况二 s[i-1]==')' 且 dp[i-1]>0：跳过前面合法段，j=i-1-dp[i-1] 是合法段前面一位，s[j]=='(' 才配得上，dp[i]=dp[i-1]+2，再接 j 前面的 dp[j-1]。
// 修正链：字符比较用单引号 '(' 不能用字符串 "("；判 s[i-1] 前先判 i-1>=0 防越界；dp[i-2] 同样判存在；最后返回 dp 最大值不是 dp[m-1]。
// 本地实测 7 组通过：(() ->2，)()()) ->4，空串->0，() ->2，((())) ->6，()(()) ->6，(()()) ->6。
