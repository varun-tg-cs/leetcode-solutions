class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp; //number->index
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }
        for(auto &vec:operations){
            int num = vec[0];
            int idx = mpp[num];
            nums[idx]=vec[1];
            mpp[vec[1]]=idx;
        }
        return nums;
    }
};