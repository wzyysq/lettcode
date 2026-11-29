class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
          sort(nums.begin(), nums.end());
        int best=nums[0]+nums[1]+nums[2];
        int i,j;
        int cnt;
        int p=INT_MAX;
        for(int s=0;s<nums.size();s++){
          
            i=s+1;
            j=nums.size()-1;
            cnt=target-nums[s];
            while(i<j){
             if (abs(nums[s]+nums[i]+nums[j]-target) < abs(best-target)) best = nums[s]+nums[i]+nums[j];
             if (nums[i]+nums[j] < cnt) i++; else if (nums[i]+nums[j] > cnt) j--; else return target;

                
            }
        }

    return best;}
};