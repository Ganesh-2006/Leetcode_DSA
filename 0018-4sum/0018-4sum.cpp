class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>res;
        long long sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1])continue;
            for(int j=i+1;j<n;j++){
                if(i!=j-1 && nums[j-1]==nums[j])continue;
                int k=j+1,l=n-1;
                while(k<l){
                    sum=nums[i]+nums[j];
                    sum+=nums[k]+nums[l];
                    if(sum==target){
                        res.push_back({nums[i],nums[j],nums[k],nums[l]});
                        k++;l--;
                        while(k<l && nums[k]==nums[k-1])k++;
                        while(k<l && nums[l]==nums[l+1])l--;
                    }
                    else {
                        if(target>sum)k++;
                        else l--;
                    }
                }
            }
        }
        return res;
    }
};