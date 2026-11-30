class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        vector<string>l={"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string>ans={""};
        for(char d:digits){
            vector<string>newans;
            string letters=l[d-'2'];
            for(string e:ans){
            for(char c:letters){
                newans.push_back(e+c);
            }
        }ans=newans;
        }
   return ans; }
};
