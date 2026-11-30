class Solution:
    def canAliceWin(self, nums: List[int]) -> bool:
        difference = 0
        for i in nums:
            difference += i if i >= 10 else -i
        return difference != 0