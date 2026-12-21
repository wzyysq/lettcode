// 35. 搜索插入位置 Search Insert Position
// 思路：二分查找。i、j 是当前区间两端，m 取中点（(i+j+1)/2 向上取整）；
// nums[m] < target 说明插入点在 m 右边，i=m+1；否则插入点在 m 或其左边，j=m-1。
// 循环结束 i>j 时 m 正好停在插入位置，直接 return m。
// 复杂度：时间 O(log n)，空间 O(1)。
// 本地实测：[1,3,5,6] 查 5->2、2->1、7->4、0->0 全对；另 n=1..8 与 lower_bound 对照全对。

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int i, j;
        i = 0;
        j = nums.size() - 1;
        int m = (i + j + 1) / 2;
        while (i <= j) {
            if (nums[m] < target) i = m + 1;
            else { j = m - 1; }
            m = (i + j + 1) / 2;
        }
        return m;
    }
};

// 注意事项：
// - m 用 (i+j+1)/2 向上取整，配合循环结束 return m，插入点落在区间右端时也能对上；
//   若向下取整，target 比所有元素都大时 m 会停在最后一位、少 1。
// - 每轮末尾都要重算 m，i/j 动了 m 不动就会死循环或答错。
// - nums[m]==target 走 else 分支 j=m-1，最终 m 回到 target 本身的位置，返回其下标，正确。
