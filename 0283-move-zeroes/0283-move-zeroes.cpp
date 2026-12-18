class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int l=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                l=i;
                break;
            }
        }
        if(l==-1){
            return;
        }
        for(int j=l+1;j<nums.size();j++){
            if(nums[j]!=0){
                swap(nums[l],nums[j]);
                l+=1;
            }
        }
    }
};