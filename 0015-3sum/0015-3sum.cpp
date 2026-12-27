class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>res;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long sum=0;
        for(int l=0;l<n;l++){
            if(l>0 && nums[l]==nums[l-1])continue;
            int i=l+1,k=n-1;
            while(i<k){
                sum=nums[l]+nums[i]+nums[k];
                if(sum==0){
                    res.push_back({nums[l],nums[i],nums[k]});
                    i++;k--;
                    while(i<k && nums[i]==nums[i-1])i++;
                    while(i<k && nums[l]==nums[i+1])k--;
                }
                else {
                    if(sum>0)k--;
                    else i++;
                }
            }
        }
        return res;
    }
};