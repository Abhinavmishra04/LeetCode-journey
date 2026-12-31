# 48. Rotate Image

[LeetCode problem](https://leetcode.com/problems/rotate-image/) · Medium · Java

## Problem

Rotate a square matrix 90 degrees clockwise in place.

## Java solution

```java
class Solution {
    public void rotate(int[][] matrix) {
        int m = matrix.length;
        int n = matrix[0].length;

        // Transpose the matrix
        for (int i = 0; i < m; i++) {
            for (int j = i + 1; j < n; j++) {
                int temp = matrix[i][j];
                matrix[i][j] = matrix[j][i];
                matrix[j][i] = temp;
            }
        }

        // Reverse each row
        for (int i = 0; i < m; i++) {
            int left = 0;
            int right = n - 1;

            while (left < right) {
                int temp = matrix[i][left];
                matrix[i][left] = matrix[i][right];
                matrix[i][right] = temp;

                left++;
                right--;
            }
        }
    }
}
```

## How it works

- Swap elements across the main diagonal. Starting `j` at `i + 1` prevents swapping the same pair twice.
- Reverse each row by swapping the left and right elements, then moving both pointers toward the center.
- `temp` saves one value during each swap. The method modifies the input matrix directly.

## Walkthrough

```text
Original       Transpose      Rotate
1 2 3          1 4 7          7 4 1
4 5 6    →     2 5 8    →     8 5 2
7 8 9          3 6 9          9 6 3
```

## Complexity

- Time `O(n²)` for an `n` by `n` matrix.
- Extra space `O(1)`.
