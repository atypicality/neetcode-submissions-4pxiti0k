class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        temp = {}
        for i in nums:
            if i in temp:
                if temp[i] == 1:
                    return True
            if i not in temp:
                temp[i] = 1
        return False
            