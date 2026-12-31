class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        words = []
        result = []
        res = []

        for word in strs:
            words.append(("".join(sorted(word)), word))

        words.sort()
        res.append(words[0][1])

        for i in range(1, len(strs)):
            if words[i][0] == words[i-1][0]:
                res.append(words[i][1])
            else:
                result.append(res)
                res = []
                res.append(words[i][1])

        result.append(res)
        return result