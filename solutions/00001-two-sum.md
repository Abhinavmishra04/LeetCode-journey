# 1. Two Sum

[LeetCode problem](https://leetcode.com/problems/two-sum/) · Easy · Java

## What the question asks

Given an integer array `nums` and an integer `target`, find two different indices whose values add up to `target`. Return the indices, not the values. The problem guarantees one answer.

For example, in `[2, 7, 11, 15]` with target `9`, the values at indices `0` and `1` add to `9`, so return `[0, 1]`.

## Approach 1: Check every pair

Choose one index `i`, then check every later index `j`. Return as soon as the pair adds to the target.

```java
class Solution {
    public int[] twoSum(int[] nums, int target) {
        int n = nums.length;

        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (nums[i] + nums[j] == target) {
                    return new int[] {i, j};
                }
            }
        }

        return new int[] {}; // The problem guarantees that an answer exists.
    }
}
```

### How the loops work

- The outer loop chooses the first index, `i`.
- The inner loop chooses a later index, `j`, and checks `nums[i]` with `nums[j]`.
- Each `for` loop has the form `for (start; condition; update)`. The start runs once, the condition is checked before each turn, and the update runs after each turn.
- In `for (int j = i + 1; j < n; j++)`, `j` starts immediately after `i`, continues while it is a valid index, and increases by one each turn.
- Starting `j` at `i + 1` prevents using the same array element twice and avoids checking a pair again in reverse.
- `new int[] {i, j}` returns the two indices. The fallback empty array keeps Java's return paths complete; the problem guarantees a matching pair.

For `nums = [2, 7, 11, 15]` and `target = 9`, the first pair checked is indices `(0, 1)`. Since `2 + 7 = 9`, the method returns `[0, 1]`.

## Approach 2: Use a hash map

For each value, calculate the missing partner with `target - nums[i]`. A `HashMap` remembers values already seen and their indices, so the partner can be found quickly.

```java
import java.util.HashMap;
import java.util.Map;

class Solution {
    public int[] twoSum(int[] nums, int target) {
        Map<Integer, Integer> indexOf = new HashMap<>();

        for (int i = 0; i < nums.length; i++) {
            int needed = target - nums[i];

            if (indexOf.containsKey(needed)) {
                return new int[] {indexOf.get(needed), i};
            }

            indexOf.put(nums[i], i);
        }

        return new int[] {}; // The problem guarantees that an answer exists.
    }
}
```

The map stores each value as a key and its array index as the value. We search before inserting the current number, which prevents pairing an element with itself.

## Complexity

Let `n` be the number of array values.

| Approach | Time | Extra space |
|---|---:|---:|
| Check every pair | `O(n²)` | `O(1)` |
| Hash map | `O(n)` average | `O(n)` |

The nested-loop approach is useful for learning how to enumerate pairs. The hash-map approach is faster on average.

## Key idea

For each value `x`, the other value must be `target - x`. Return the positions of the matching values, not the values themselves.
