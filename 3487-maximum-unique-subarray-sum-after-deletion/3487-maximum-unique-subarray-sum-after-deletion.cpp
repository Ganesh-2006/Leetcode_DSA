class Solution {
public:
    int maxSum(vector<int>& nums) {
        int cnt=0;
        int flag=0;
        set<int>s;
        for(int i=0;i<nums.size();i++){
            s.insert(nums[i]);
        }
        for(int x : s){
            if(x>0){
                cnt+=x;
                flag=1;
            }
        }
        if(flag==0){
            int last = *s.rbegin();
            return last;
        }
        return cnt;
    }
};