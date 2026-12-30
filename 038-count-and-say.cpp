// 38. 外观数列 Count and Say
// 思路：a 从 "1" 开始，每轮扫一遍数连续相同字符的个数，
// 拼成 个数+字符 组成下一项，循环 n-1 轮。
// 复杂度：每项长度指数增长，n<=30。
// 本地实测：1->1, 2->11, 3->21, 4->1211, 5->111221 全对。

class Solution {
public:
    string countAndSay(int n) {
        string a="1";
        for(int i=0;i<n-1;i++){
            int r=1;
            int cnt=1;
            string t="";
            while(r<a.size()){
                if(a[r]==a[r-1]){
                    cnt++;
                }else{
                    t+='0'+cnt;
                    t+=a[r-1];
                    cnt=1;
                }r++;
            } t+='0'+cnt;t+=a[r-1];a=t;
        }
    return a;  }
};
