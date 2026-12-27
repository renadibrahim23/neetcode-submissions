class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
    if(matrix.empty() || matrix[0].empty())return false;
    int left=0;
    int row=0;
    int right=matrix[row].size()-1;
    while(left<=right && row<matrix.size()){
        if(matrix[row][right]<target)row++;
        else{
            int mid=left+((right-left)/2);
            if(matrix[row][mid]==target)return true;
            else if(matrix[row][mid]<target)left=mid+1;
            else right=mid-1;
        }
    }
    

    return false;

}

};
