# 54. Spiral Matrix

[LeetCode problem](https://leetcode.com/problems/spiral-matrix/) · Medium · Java

## Problem

Return the elements of a matrix in clockwise spiral order, starting at the top left.

## Java solution

```java
import java.util.*;

class Solution {
    public List<Integer> spiralOrder(int[][] matrix) {
        List<Integer> result = new ArrayList<>();
        int top = 0;
        int bottom = matrix.length - 1;
        int left = 0;
        int right = matrix[0].length - 1;

        while (top <= bottom && left <= right) {
            for (int j = left; j <= right; j++) {
                result.add(matrix[top][j]);
            }
            top++;

            for (int i = top; i <= bottom; i++) {
                result.add(matrix[i][right]);
            }
            right--;

            if (top <= bottom) {
                for (int j = right; j >= left; j--) {
                    result.add(matrix[bottom][j]);
                }
                bottom--;
            }

            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    result.add(matrix[i][left]);
                }
                left++;
            }
        }

        return result;
    }
}
```

## How it works

- Keep four boundaries for the remaining rows and columns.
- Visit the top row, right column, bottom row and left column in order.
- Move each boundary inward after visiting that side.
- Check the remaining boundaries before visiting the bottom and left sides to avoid repeating cells.

## Walkthrough

For `[[1, 2, 3], [4, 5, 6], [7, 8, 9]]`, visit `1, 2, 3`, then `6, 9`, then `8, 7`, then `4`, and finally `5`.

The result is `[1, 2, 3, 6, 9, 8, 7, 4, 5]`.

## Complexity

- Time `O(m * n)` for visiting each cell once.
- Extra space `O(1)` for boundaries, plus `O(m * n)` for the result.
