// 40. 组合总和 II Combination Sum II
// 思路：与39区别每数只用一次，dfs传i+1；先排序，同层重复数字跳过防重复组合。
// 本地实测：[10,1,2,7,6,1,5]/8->[1,1,6][1,2,5][1,7][2,6]；[2,5,2,1,2]/5->[1,2,2][5] 全对。

class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;
    vector<int> candidates;
    void dfs(int start, int sum,vector<int>& candidates,int target) {
        if (sum == target) { ans.push_back(cur); return; }
        if (sum > target) return;
        for (int i = start; i < candidates.size(); i++) {
            if (i > start && candidates[i] == candidates[i - 1]) continue;
            cur.push_back(candidates[i]);
            dfs(i+1, sum + candidates[i],candidates,target);
            cur.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        dfs(0, 0,candidates,target);
        return ans;
    }
};
