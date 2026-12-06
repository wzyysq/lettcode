class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string>ans={""};
        for(int i=0;i<2*n;i++){
            vector<string>nxt;
            for(int j=0;j<ans.size();j++){
                int l,r;
                l=0;r=0;
                for(int m=0;m<ans[j].size();m++){
                    if(ans[j][m]=='(')l++;
                    else{r++;}
                    
                }if(l==n)nxt.push_back(ans[j]+')');
            else if(l>=r){nxt.push_back(ans[j]+'(');nxt.push_back(ans[j]+')');}
            }
            for(int j=0;j<nxt.size();j++){
                ans=nxt;
            }
        }
   return ans; }
};
