#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        int totalSquares = 0;

        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                // Only process cells with 1 that are not on the top or left border
                if (matrix[i][j] == 1 && i > 0 && j > 0) {
                    matrix[i][j] = 1 + min({
                        matrix[i - 1][j],     // Top
                        matrix[i][j - 1],     // Left
                        matrix[i - 1][j - 1]  // Top-left diagonal
                    });
                }
                // Add the number of squares ending at (i, j)
                totalSquares += matrix[i][j];
            }
        }

        return totalSquares;
    }
};
