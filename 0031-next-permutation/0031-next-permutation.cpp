class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pt=-1;
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                pt=i;
                break;
            }
        }
        //cout<<nums[pt]<<endl;
        if(pt==-1)return  reverse(nums.begin(), nums.end());
        for(int i=nums.size()-1;i>pt;i--){
            if(nums[i]>nums[pt]){
               swap(nums[pt],nums[i]);
                break;
            }    
        }
        sort(nums.begin()+pt+1,nums.end());
    }
};