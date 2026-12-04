class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
          sort(nums.begin(), nums.end());
          long long gap;
          vector<vector<int>>ans;
          if(nums.size()<4)return {};
        for(int i=0;i<nums.size()-3;i++){
            for(int j=i+1;j<nums.size()-2;j++){
                if(j<nums.size()-2&&nums[j]==nums[j-1]&&j!=i+1)continue;
                int L,R;
                L=j+1;R=nums.size()-1;
                gap=(long long)target-(nums[i]+nums[j]);
                while(L<R){
                    if(nums[L]+nums[R]==gap){
                        ans.push_back({nums[i],nums[j],nums[L],nums[R]});
                        while(L<R&&nums[R]==nums[R-1])R--;
                        while(L<R&&nums[L]==nums[L+1])L++;
                        L++,R--;
                    }else if(nums[L]+nums[R]<gap){
                        L++;
                    }else{R--;}
                }
            }
            while(i<nums.size()-3&&nums[i]==nums[i+1])i++;
        }return ans;
    }
};
