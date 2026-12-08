class Solution {
    public int minimumAverageDifference(int[] nums) {
        int n=nums.length;
        long p[]=new long[n];
        p[0]=nums[0];
        for(int i=1;i<n;i++){
            p[i]=p[i-1]+nums[i];
        }
        long mini=Long.MAX_VALUE;
        int ind=0;
        for(int i=0;i<n;i++){
            long cur;
            if(i==n-1)cur=p[i]/(i+1);
            else cur=Math.abs((p[i]/(i+1))-((p[n-1]-p[i])/(n-i-1)));
            if(mini>cur){
                mini=cur;
                ind=i;
            }
        }
        return ind;
    }
}