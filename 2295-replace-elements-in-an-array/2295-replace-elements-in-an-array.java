class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        int n=nums.length,m=operations.length;
        HashMap<Integer,Integer>mp=new HashMap<>();
        for(int i=0;i<n;i++){
            mp.put(nums[i],i);
        }
        for(int i=0;i<m;i++){
            int y=mp.get(operations[i][0]);
            nums[y]=operations[i][1];
            mp.remove(operations[i][0]);
            mp.put(operations[i][1],y);
        }
        return nums;
    }
}