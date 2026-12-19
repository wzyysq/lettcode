class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int flag=0; int a; int h; int k=0;
        vector<int>haxi(101,0);
        for(int i=nums.size()-1;i>0;i--){
            haxi[nums[i]]++;
            if(nums[i]>nums[i-1]){flag=1;a=i-1;haxi[nums[i-1]]++;h=nums[i-1];break;}
        }
        if(flag==0){haxi[nums[0]]++;a=0;for(a;a<nums.size();a++){while(haxi[k]==0){k++;}nums[a]=k;haxi[k]--;}}
        else{while(haxi[k]==0||k<=h)k++;nums[a]=k,haxi[k]--;k=0;a++;for(a;a<nums.size();a++){while(haxi[k]==0){k++;}nums[a]=k;haxi[k]--;}}
    }
};

// 笔记 / 注意事项
// 思路：从右往左找第一个下降点 a（nums[a] < nums[a+1]），右边一段已经是降序、没法再变大，只能换 a 位。
// 边找边把右边的数记进计数数组 haxi；找到下降点时把 nums[a] 也记进去，h 记下它的值。
// 换 a 位时不能直接拿 nums[a+1]：它不一定是刚比转折位大的那个，要从计数里从小到大挑第一个 k>h 且 haxi[k]>0 的数填上。
// 填完 a 位后，尾巴从最小的数开始依次填（升序最小），每填一个记得 haxi[k]--，不减计数就会重复填同一个数。
// 找不到下降点（flag==0，整个数组降序）就是最大排列，整段从最小填起，回到最小排列。
// nums 范围是 0-100，计数数组开 101 个格子（下标 0..100），开小了 nums[i]==100 时越界。
// 修正链（不断修正的过程）：
// 初版直接拿 nums[i] 覆盖 nums[i-1]，错在 nums[i] 不一定是右边刚比转折位大的（如 [1,3,2] 该换 2 不是 3，拿 3 换就跳过了 213）。
// 填尾巴漏 haxi[k]-- 会重复填同一个数，计数不减等于没用掉。
// haxi 初开 10 个格子，nums 范围 0-100，改开 101。
// void 函数不 return，原地改 nums 就行。
// 最终版：尾巴加转折位原值全进 haxi，挑刚比原值大的放转折位，剩下升序填尾巴。
