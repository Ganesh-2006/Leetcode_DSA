class Solution {
    public int findPeakElement(int[] nums) {
        if(nums.length==1)return 0;
        if(nums.length==2){
            if(nums[0]>nums[1])return 0;
            return 1;
        }
        int max=0;
        for(int i=1;i<nums.length-1;i++){
            if(nums[i]>nums[i-1] && nums[i]>nums[i+1]){
                return i;
            }
            if(nums[i]>nums[max])max=i;
        }
        if(nums[max]<nums[nums.length-1])max=nums.length-1;
        return max;
    }
}