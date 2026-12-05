class Solution {
public:
    bool isValid(string s) {
        vector<char>t(s.size());
        int cnt=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]=='('||s[i]=='{'||s[i]=='['){cnt++;
            t[cnt]=s[i];}
            else{
                if(cnt==-1)return false;
                if(s[i]==')'&&t[cnt]=='(')cnt--;
                else if(s[i]==']'&&t[cnt]=='[')cnt--;
                else if(s[i]=='}'&&t[cnt]=='{')cnt--;
                else{return false;}
            }
        }if(cnt==-1)return true;
        else{return false;}
    }
};
