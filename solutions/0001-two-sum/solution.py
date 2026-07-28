class Solution(object):
    def twoSum(self, nums, target):
        """
        :type nums: List[int]
        :type target: int
        :rtype: List[int]
        """
        mp = {}

        for i in range(len(nums)):
            comp = target - nums[i]

            if comp in mp:
                return [mp[comp], i]

            mp[nums[i]] = i
