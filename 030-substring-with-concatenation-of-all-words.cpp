class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        unordered_map<string,int>mp;
        unordered_map<string,int>hp;
        vector<int>ans;
        int n=words[0].size();
        int m=words.size();
         for(int i=0;i<m;i++){
            mp[words[i]]++;
        }
        for(int k=0;k<n;k++){int r=k;int l=k;
       hp=mp;int bad=mp.size();
            while(r+n<=s.size()){
                string t=s.substr(r,n);
                if(hp[t]==1)bad--;
                hp[t]--;
                if(r+n-l==m*n){
                    if(bad==0)ans.push_back(l);
                    string o=s.substr(l,n);
                    if(hp[o]==0)bad++;
                    hp[o]++;
                    l+=n;
                }
                r+=n;
            }
        }
   return ans; }
};

// 笔记 / 注意事项
// 思路：mp 记 words 里每种词要几个；外层 k=0..n-1 换起点，按词长 n 切块滑动窗口，因为串联子串的切分起点只可能落在词长周期里的某个偏移。
// 每轮 k 开始时 hp 复制 mp、bad 重置为词种数 mp.size()；hp 是窗口里还差几个，bad 是还有几种词没凑齐，bad==0 就是窗口正好凑满。
// 进窗：先判 hp[t]==1 再 hp[t]--，等于 1 说明这块进来正好把这种词凑齐，bad 减一；顺序反了就判不准。
// 滑出：窗口满 m*n 时先判 bad==0 记答案，再拿出最左块 o，先判 hp[o]==0 再 hp[o]++，等于 0 说明拿走后这种词又缺了，bad 加一。
// substr(起点, 长度) 切块：s.substr(r,n) 是从 r 开始切 n 个字符，不是切到下标 n。
// 坑：中文分号 ； 和英文分号 ; 长得像，敲代码时输入法没切英文就会报一串错，先查分号。
