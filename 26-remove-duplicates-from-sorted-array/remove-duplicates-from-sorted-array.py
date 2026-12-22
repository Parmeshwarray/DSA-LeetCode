class Solution:
    def removeDuplicates(self, nums: list[int]) -> int:
        unique = 1
        i = 1
        a = len(nums)
        while(i < a):
            if nums[i] != nums[i-1]:
                nums[unique] = nums[i]
                unique +=1
            i+=1
        return unique