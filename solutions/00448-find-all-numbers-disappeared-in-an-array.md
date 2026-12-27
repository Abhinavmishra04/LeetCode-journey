# 448. Find All Numbers Disappeared in an Array

[LeetCode problem](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/) · Easy · Java

**LeetCode status:** Accepted  
**Submission:** [Accepted Java submission](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/submissions/2226195679/)

## Approach

Each value is in the range `1` to `n`, so value `x` corresponds to index `x - 1`. For every number, use its corresponding index to mark that value as present by making the array entry negative. The absolute value is used because an entry may already have been marked during an earlier step.

After marking, any index that still contains a positive value represents a missing number: index `i` corresponds to number `i + 1`.

## Java solution

```java
class Solution {
    public List<Integer> findDisappearedNumbers(int[] nums) {
        List<Integer> ans = new ArrayList<>();
        int n = nums.length;

        for (int i = 0; i < n; i++) {
            int value = Math.abs(nums[i]);
            int position = value - 1;

            if (nums[position] > 0) {
                nums[position] = -nums[position];
            }
        }

        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                ans.add(i + 1);
            }
        }

        return ans;
    }
}
```

## Explanation

For `nums = [4,3,2,7,8,2,3,1]`, the values mark indexes `3, 2, 1, 6, 7, 1, 2, 0`. After marking, indexes `4` and `5` remain positive, so the missing values are `5` and `6`.

- `value - 1` converts a number in the range `1..n` into a zero-based array index.
- `Math.abs(nums[i])` gets the original number even when that entry has already been marked negative.
- The second loop turns each remaining positive index `i` into the missing number `i + 1`.

## Complexity

- **Time:** O(n)
- **Extra space:** O(1), excluding the returned list.
