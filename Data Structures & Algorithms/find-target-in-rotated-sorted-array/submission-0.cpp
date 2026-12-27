class Solution {
public:
    int search(vector<int>& nums, int target) {
        unordered_map<int,int>index;

        for(int i=0;i<nums.size();i++){
            index[nums[i]]=i;
        }

        sort(nums.begin(),nums.end());
        int left=0;
        int right=nums.size()-1;
        while(left<=right){
            int mid=left+(right-left)/2;
            if(nums[mid]==target){
                return index[nums[mid]];
            }
            else if(nums[mid]>target){
                right=mid-1;
            }
            else{
                left=mid+1;
            }

        }
        return -1;
    }
};
