# 867. Transpose Matrix

[LeetCode problem](https://leetcode.com/problems/transpose-matrix/) · Easy · Java

## Problem

Return the transpose of a matrix by swapping its rows and columns.

## Java solution

```java
class Solution {
    public int[][] transpose(int[][] matrix) {
        int m = matrix.length;
        int n = matrix[0].length;
        int[][] result = new int[n][m];

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                result[j][i] = matrix[i][j];
            }
        }

        return result;
    }
}
```

## How it works

- `m` is the number of rows and `n` is the number of columns.
- The result has `n` rows and `m` columns.
- The loops visit every original element. `result[j][i] = matrix[i][j]` copies it to the swapped position.
- Include diagonal elements where `i == j` because the result is a new array.

## Walkthrough

For `[[1, 2, 3], [4, 5, 6]]`, the first row becomes the first column. The result is `[[1, 4], [2, 5], [3, 6]]`.

## Complexity

- Time `O(m * n)` for visiting every element.
- Extra space `O(m * n)` for the result.
