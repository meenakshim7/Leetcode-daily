class Solution:
    def mostWordsFound(self, sentences: list[str]) -> int:
        mx = 0
        for i in sentences:
            s = i.split()
            l = len(s)
            if l > mx:
                mx = l
        return mx