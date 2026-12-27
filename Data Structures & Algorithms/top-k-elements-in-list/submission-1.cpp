class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int,int>countMap;
        int maxFreq=nums.size();
        vector<vector<int>>buckets(maxFreq+1);
        for(int num:nums){
            countMap[num]++;


        }
        for(const auto &entry:countMap){
            int number=entry.first;
            int count =entry.second;
            buckets[count].push_back(number);

        }
        vector<int>result;
        for(int i=maxFreq;i>=0 && result.size()<k;--i){
            for(int num:buckets[i]){
                if(result.size()<k)
                result.push_back(num);
            }
        }


        return result;


       

        
        
    }
};
