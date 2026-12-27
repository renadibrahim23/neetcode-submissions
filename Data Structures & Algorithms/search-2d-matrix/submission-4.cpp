class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
    // Check if the matrix is empty or if the first row is empty
    if (matrix.empty() || matrix[0].empty()) {
        return false;
    }

    // Number of rows and columns in the matrix
    int M = matrix.size();
    int N = matrix[0].size();

    // Initialize binary search range
    int left = 0;
    int right = M * N - 1;
    
    // Binary search loop
    while (left <= right) {
        // Calculate the middle index
        int mid = left + (right - left) / 2;

        // Convert the 1D index to 2D matrix indices
        int mid_value = matrix[mid / N][mid % N];
        
        // Compare the middle value with the target
        if (mid_value == target) {
            return true;  // Target found
        } else if (mid_value < target) {
            left = mid + 1;  // Search in the right half
        } else {
            right = mid - 1;  // Search in the left half
        }
    }
    
    return false;  // Target not found
}

};
