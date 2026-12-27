class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.empty()){
            return 0;
        }
        int k=1;
        int maxseq=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                continue;
            }
            else if(nums[i]==nums[i-1]+1){
                k++;
                
            }
            else{
                if(k>maxseq){
                    maxseq=k;
                }
                k=1;
            }
            


        }
        maxseq =max(k,maxseq);
        return maxseq;
    }
};
