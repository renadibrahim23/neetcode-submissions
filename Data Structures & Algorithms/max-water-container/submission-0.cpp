class Solution {
public:
    int maxArea(vector<int>& heights) {
       int left=0;
       int right=heights.size()-1;
       int maxarea=0;
       int area;
       while(left<right){
        int minHeight=min(heights[left],heights[right]);
        area=minHeight*(right-left);
        if(area>maxarea){
            maxarea =area;
        }
        if(heights[left]>heights[right]){
            --right;
        }
        else{
            ++left;
        }

       }

       return maxarea;
        


        
    }
};
