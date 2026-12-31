class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        mapp=defaultdict(list)
        for word in strs:
            count=Counter(word)
            mapp[frozenset(count.items())].append(word)

        return list(mapp.values())