class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>resMap;
        vector<int>result;
        int complement;

        for(int i=0;i<nums.size();i++){
            complement=target-nums[i];
            if(resMap.find(complement)!=resMap.end()){
                result.push_back(resMap[complement]);
                result.push_back(i);
            }
            resMap[nums[i]]=i;
           
        }

        return result;

      

        

            

        
        
        
    }
};
