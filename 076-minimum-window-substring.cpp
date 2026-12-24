// 76. 最小覆盖子串 Minimum Window Substring
// 思路：滑动窗口。need 记 t 里每种字符要几个，window 记窗口里有几个，
// kinds 是 t 里不同字符种数，valid 记还差几种没凑满（凑满一种 valid--，扔到不够 valid++）。
// right 扩窗，valid==0 时左缩，每缩前先更新最短段 best/bestL。
// best 先给 INT_MAX 当哨兵，最后没变过说明没找到，返回空串；substr(bestL, best) 第二参是长度。
// 时间 O(|s|+|t|)，空间 O(128)。
// 2026-12-24 他自己写完，本地实测五组全对：ADOBECODEBANC/ABC->BANC，a/a->a，a/aa->空串，DABC/ABC->ABC，AABC/ABC->ABC。
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        int need[128]={0};int window[128]={0};
        int kinds=0;
        for(char c:t){
            need[c]++;
        }for(int i=0;i<128;i++){
            if(need[i]!=0)kinds++;
        }int best=INT_MAX;
        int valid=kinds;
        int bestL=0;
        int left=0;
    for(int right=0;right<s.size();right++){
        window[s[right]]++;
        if(window[s[right]]==need[s[right]])valid--;
while(valid==0){
        if(best>right-left+1)best=right-left+1,bestL=left;
        if(window[s[left]]==need[s[left]]&&need[s[left]]!=0){
            valid++;
        }  window[s[left]]--;
            left++;}}
  return best == INT_MAX ? "" : s.substr(bestL, best);  }
};

// 注意事项：
// - 左缩先判够不够，再无条件扔：valid++ 只在 need>0 且 window==need 时记账，
//   window[s[left]]-- 和 left++ 无条件做。绑在一个 if 里会死循环
//   （s=DABC 左指不需要的 D 不动；s=AABC window[A]=2>need[A]=1 也不动）。
// - 左缩前先更新最短段，再扔字符，顺序不能反。
// - best 比较找更短：best > right-left+1 才更新，别写反。
// - window[left] 是错位，要写 window[s[left]]；return 判 best 不是 bestL，且必须在 for 外。
// - while 只写 valid==0，别加 left<right（s=a,t=a 时 left==right==0）。
