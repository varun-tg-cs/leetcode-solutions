class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int I=0,J=0;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                if(nums[i]+nums[j]==target){
                    I=i;
                    J=j;
                }
            }
        }
        return {I,J};
    }
};