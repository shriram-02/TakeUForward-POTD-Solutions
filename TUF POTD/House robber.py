
class Solution:
    def houseRobber(self, money):
        def rob(nums):
            prev2 = 0
            prev1 = 0

            for num in nums:
                curr = max(prev1, prev2 + num)
                prev2 = prev1
                prev1 = curr

            return prev1

        if len(money) == 1:
            return money[0]

        return max(rob(money[:-1]), rob(money[1:]))
