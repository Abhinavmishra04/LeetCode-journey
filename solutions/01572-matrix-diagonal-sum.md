# 1572. Matrix Diagonal Sum

[LeetCode problem](https://leetcode.com/problems/matrix-diagonal-sum/) · Easy · Java

## Problem

Add the elements on both diagonals of a square matrix. Count the center only once when the diagonals meet.

## Java solution

```java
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
```

## How it works

- `mat[i][i]` selects the main diagonal.
- `mat[i][m - 1 - i]` selects the other diagonal.
- If the column indices match, the center was already added, so skip the second addition.

## Walkthrough

For `[[1, 2, 3], [4, 5, 6], [7, 8, 9]]`, add `1 + 3`, then `5`, then `9 + 7`. The result is `25`.

## Complexity

- Time `O(n)` for an `n` by `n` matrix.
- Extra space `O(1)`.
