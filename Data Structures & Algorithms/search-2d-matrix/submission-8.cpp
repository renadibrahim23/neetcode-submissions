class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
    if(matrix.empty() || matrix[0].empty())return false;

    int M=matrix.size();
    int N=matrix[0].size();

    int left=0;
    int right=M*N -1;

    while(left<=right){
        int mid=left+(right-left)/2;

        int mid_value= matrix[mid/N][mid%N];

        if(mid_value == target)return true;
        else if(mid_value >target)right=mid-1;
        else left=mid+1;
        

    }

    return false;

}

};
