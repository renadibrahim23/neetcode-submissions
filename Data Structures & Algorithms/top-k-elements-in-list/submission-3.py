class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        freq=Counter(nums)
        heap = [(frequency, num) for (num, frequency) in freq.items()]
        heapq.heapify_max(heap)
        res=[]

        while k>0:
            res_tuple=heapq.heappop_max(heap)
            res.append(res_tuple[1])
            k-=1
        return res 