// LeetCode solution: 1572. Matrix Diagonal Sum

class Solution {
    public int diagonalSum(int[][] mat) {
        int m = mat.length;
        int sum = 0;

        for (int i = 0; i < m; i++) {
            sum = sum + mat[i][i];

            if (i != m - 1 - i) {
                sum = sum + mat[i][m - 1 - i];
            }
        }

        return sum;
    }
}
