class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int num=0;
        if(nums.size()==1){
            return nums[0];
        }
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            if(i==nums.size()-1){
                return nums[i];
            }
            if(nums[i]==nums[i+1] && nums[i+1]==nums[i+2]){
                i+=2;
            }
            else {
                return nums[i];
            }
        }
        return num;
    }
};