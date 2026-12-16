class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      
        int l=0;
        int r=l+1;
        while(l<r){
            r=l+1;
            while(r<nums.size()){
            if(nums[l]+nums[r]==target){
                return {l,r};
            }
            r+=1;
            }
            l+=1;
        }
        return { };
    }
};