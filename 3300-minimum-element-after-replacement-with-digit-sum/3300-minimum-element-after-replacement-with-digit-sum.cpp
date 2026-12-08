class Solution {
public:
    int sumOfDigits(int n){
        int sum=0;
        while(n>0){
            int ld = n%10;
            sum += ld;
            n/=10;
        }
        return sum;
    }
    int minElement(vector<int>& nums) {
        int MIN= INT_MAX;
        for(int i=0;i<nums.size();i++){
            nums[i]=sumOfDigits(nums[i]);
            if(nums[i]<MIN){
                MIN=nums[i];
            }
        }
        return MIN;
    }
};