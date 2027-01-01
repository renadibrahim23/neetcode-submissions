class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        freq=Counter(nums)
        buckets=[[] for _ in range(len(nums)+1)]
        res=[]
        for num, frequency in freq.items():
            buckets[frequency].append(num)
        for i in range(len(nums),-1,-1):
            for j in range(len(buckets[i])):
                res.append(buckets[i][j])
                if len(res)==k:
                    return res
        return res

           
        

    