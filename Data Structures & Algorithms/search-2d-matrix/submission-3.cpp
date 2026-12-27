class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l=0;
        int r=matrix[0].size()-1;
        int row =0;
        int mid;
        if (matrix.empty() || matrix[0].empty()) {
        return false;
        }

        while(row<matrix.size()&&l<=r){
            if(matrix[row][r]<target){
                row++;
            }
            else{
                mid=l+(r-l)/2;
                if(matrix[row][mid]==target){
                    return true;
                }
                else if(matrix[row][mid]<target){
                    l=mid+1;
                }
                else{
                    r=mid-1;
                }
            }

        }

        
        
        return false;
        
    }
};
