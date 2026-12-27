class Solution(object):
    def maxSubArray(self, nums):
        curs=nums[0]
        maxs=nums[0]
        for i in range(1,len(nums)):
            curs=max(nums[i],curs+nums[i])
            maxs=max(maxs,curs)
        return maxs 