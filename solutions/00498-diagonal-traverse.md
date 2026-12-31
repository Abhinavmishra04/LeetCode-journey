# 498. Diagonal Traverse

[LeetCode problem](https://leetcode.com/problems/diagonal-traverse/) · Medium · Java

## Problem

Return the elements of a matrix in zigzag diagonal order.

## Java solution

```java
class Solution {
    public int[] findDiagonalOrder(int[][] mat) {
        int m = mat.length;
        int n = mat[0].length;
        int[] result = new int[m * n];
        int i = 0;

        for (int d = 0; d < m + n - 1; d++) {
            if (d % 2 == 0) {
                int row = Math.min(d, m - 1);
                int col = d - row;

                while (row >= 0 && col < n) {
                    result[i] = mat[row][col];
                    i++;
                    row--;
                    col++;
                }
            } else {
                int col = Math.min(d, n - 1);
                int row = d - col;

                while (col >= 0 && row < m) {
                    result[i] = mat[row][col];
                    i++;
                    row++;
                    col--;
                }
            }
        }

        return result;
    }
}
```

## How it works

- `d` identifies a diagonal. Every cell on that diagonal has `row + col == d`.
- Even diagonals move up and right. Odd diagonals move down and left.
- `Math.min` keeps the starting row or column within the matrix.
- `i` is the next position in the result array.

## Walkthrough

For `[[1, 2, 3], [4, 5, 6], [7, 8, 9]]`, the diagonals are `[1]`, `[2, 4]`, `[7, 5, 3]`, `[6, 8]`, `[9]`.

The result is `[1, 2, 4, 7, 5, 3, 6, 8, 9]`.

## Complexity

- Time `O(m * n)` because each cell is visited once.
- Extra space `O(m * n)` for the result array.
