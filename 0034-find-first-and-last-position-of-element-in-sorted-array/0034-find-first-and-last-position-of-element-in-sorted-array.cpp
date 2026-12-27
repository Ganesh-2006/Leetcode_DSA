class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>a;
        int size=nums.size();
        if(size==0){
            a.push_back(-1);
            a.push_back(-1);
            return a;
        }
        // if(size==1 && nums[0]==target){
        //     a[0]=0,a[1]=0;
        //     return a;
        // }
        int s=0,e=size-1;
        int ind,flag=0,mid;
        while(s<=e){
            int mid=(s+e)/2;
            if(nums[mid]==target){
                ind=mid;
                flag=1;
                break;
            }
            if(nums[mid]>target)e=mid-1;
            if(nums[mid]<target)s=mid+1;
        }
        cout<<ind;
        if(flag==0){
            a.push_back(-1);
            a.push_back(-1);
            return a;
        }
        int i=ind-1;s=ind,e=ind;
        while(i>=0 && nums[i]==target){
            s=i;
            i--;
        }
        i=ind+1;
        while(i<size && nums[i]==target){
            //cout<<i<<e<<endl;
            e=i;
            i++;
        }
        //cout<<s<<e;
        a.push_back(s);
        a.push_back(e);
        return a;
    }
};