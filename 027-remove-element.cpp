class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i,j;
        i=0;j=0;

        while(j<nums.size()){
            if(nums[i]==val&&nums[j]!=val){
                nums[i]=nums[j];
                nums[j]=val;
                i++,j++;
            }else if(nums[i]==val){
                j++;
            }else{
                i++,j++;
            }
        }return i;
    }
};
