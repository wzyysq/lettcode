// 39. 组合总和 Combination Sum
// 思路：先排序，dfs 从 start 往后选，选了还能再选自己 dfs(i)，
// sum 等于 target 收答案、大于剪枝；同层重复数字跳过防重复组合。
// 本地实测：[2,3,6,7] target7 -> [2,2,3],[7]；[2,3,5] target8 -> [2,2,2,2],[2,3,3],[3,5] 全对。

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
            dfs(i, sum + candidates[i],candidates,target);
            cur.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        dfs(0, 0,candidates,target);
        return ans;
    }
};
