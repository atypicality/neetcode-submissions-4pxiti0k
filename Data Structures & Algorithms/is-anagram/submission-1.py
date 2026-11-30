class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        temp = [0] * 26

        for i in s:
            temp[ord(i.lower()) - ord('a')] += 1
        
        for i in t:
            temp[ord(i.lower()) - ord('a')] -= 1

        for i in temp:
            if i != 0:
                return False
        return True