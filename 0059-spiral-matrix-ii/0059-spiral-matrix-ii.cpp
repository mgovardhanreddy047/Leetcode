#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int>(n, 0));
        
        int top = 0, bottom = n - 1;
        int left = 0, right = n - 1;
        int num = 1;
        
        while (num <= n * n) {
            // 1. Fill left to right across the top boundary
            for (int col = left; col <= right; ++col) {
                matrix[top][col] = num++;
            }
            ++top;
            
            // 2. Fill top to bottom down the right boundary
            for (int row = top; row <= bottom; ++row) {
                matrix[row][right] = num++;
            }
            --right;
            
            // 3. Fill right to left across the bottom boundary
            for (int col = right; col >= left; --col) {
                matrix[bottom][col] = num++;
            }
            --bottom;
            
            // 4. Fill bottom to top up the left boundary
            for (int row = bottom; row >= top; --row) {
                matrix[row][left] = num++;
            }
            ++left;
        }
        
        return matrix;
    }
};