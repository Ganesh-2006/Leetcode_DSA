class Solution {
public:
    int bs(vector<int>&nums,int s,int e,int t){
        while(s<=e){
            int mid=(s+e)/2;
            if(nums[mid]==t)return mid;
            if(nums[mid]>t)e=mid-1;
            else s=mid+1;
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int lstind,n=nums.size();
        int l=0,e=n-1,mid=0;
        while(l<e){
            mid=l+(e-l)/2;
            if(nums[mid]>nums[e])l=mid+1;
            else e=mid;
        }
        cout<<nums[mid];
        lstind=e;
        int ind=-1;
        ind=bs(nums,0,lstind,target);
        if(ind>=0)return ind;
        ind=bs(nums,lstind,n-1,target);
        if(ind>=0)return ind;
        return -1;
    }
};