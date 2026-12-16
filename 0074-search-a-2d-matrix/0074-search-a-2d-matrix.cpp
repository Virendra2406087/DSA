class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int total = m * n;
        int left = 0;
        int right = total - 1;
        while(left <= right) {
            int mid = left + (right - left)/2;
            int rowIndex = mid / n;
            int colIndex = mid % n;
            if(matrix[rowIndex][colIndex] == target) {
                return true;
            }
            if(matrix[rowIndex][colIndex] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return false;
    }
};