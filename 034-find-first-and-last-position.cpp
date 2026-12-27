class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int r = nums.size() - 1;
        int l = 0;
        int ans = -1;
        int d = -1;
        int m = (l + r) / 2;
        while (l <= r) {
            if (nums[m] == target) ans = m;
            if (target > nums[m]) l = m + 1;
            else r = m - 1;
            m = (l + r) / 2;
        }
        l = 0;
        r = nums.size() - 1;
        m = (l + r + 1) / 2;
        while (l <= r) {
            if (nums[m] == target) d = m;
            if (target >= nums[m]) l = m + 1;
            else r = m - 1;
            m = (l + r + 1) / 2;
        }
        if (d != -1) return {ans, d};
        return {-1, -1};
    }
};
