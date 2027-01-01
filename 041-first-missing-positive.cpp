// 41. 缺失的第一个正数 First Missing Positive
// 思路：原地哈希，值x该放下标x-1，while把nums[i]换到该去的位置（swap一行，手动交换会先改nums[i]导致下标错），
// 再扫一遍第一个nums[j]!=j+1处答案j+1。
// 本地实测：[3,4,-1,1]->2，[1,2,0]->3，[7,8,9,11,12]->1，[1,1]->2，[2,2]->1 全对。

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int j=0;
        for(int i=0;i<nums.size();i++){
            while(nums[i]>0&&nums[i]<=nums.size()&&nums[i]!=nums[nums[i]-1]){
                swap(nums[i], nums[nums[i]-1]);
            }
        }for(j;j<nums.size();j++){
            if(nums[j]!=j+1){
                break;
            }
        }
   return j+1; }
};
