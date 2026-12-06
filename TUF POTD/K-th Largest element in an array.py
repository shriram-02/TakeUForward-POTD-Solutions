class Solution:
    def kthLargestElement(self, nums, k):
        nums.sort(reverse=True)
        return nums[k - 1]