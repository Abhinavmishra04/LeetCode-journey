# 53. Maximum Subarray

[LeetCode problem](https://leetcode.com/problems/maximum-subarray/) · Medium · Java

**LeetCode status:** Accepted  
**Submission:** [Accepted Java submission](https://leetcode.com/problems/maximum-subarray/submissions/2226204432/)

## Approach

Use Kadane's algorithm. `sum` stores the sum of the current subarray. At each number, add it to `sum` and update `max`, the best subarray sum found so far. If `sum` becomes negative, reset it to zero because extending a later subarray with a negative sum can only make that later sum smaller.

Initialize `max` to `Integer.MIN_VALUE` so an array containing only negative numbers still returns its largest element.

## Java solution

```java
class Solution {
    public int maxSubArray(int[] nums) {
        int sum = 0;
        int max = Integer.MIN_VALUE;

        for (int i = 0; i < nums.length; i++) {
            sum += nums[i];
            max = Math.max(sum, max);

            if (sum < 0) {
                sum = 0;
            }
        }

        return max;
    }
}
```

## Explanation

For `[-2, 1, -3, 4, -1, 2, 1, -5, 4]`, the best running subarray becomes `[4, -1, 2, 1]`, whose sum is `6`.

- `sum` is the current subarray total.
- `max` keeps the largest total seen, even if `sum` is later reset.
- `Math.max(sum, max)` updates the best total.

## Complexity

- **Time:** O(n)
- **Space:** O(1)
