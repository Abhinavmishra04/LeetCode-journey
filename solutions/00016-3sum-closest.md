# 16. 3Sum Closest

[LeetCode problem](https://leetcode.com/problems/3sum-closest/) · Medium · C++

## Approach

Sort the values. Fix one value, then move two pointers inward. Update the closest sum and move the pointer that makes the sum approach the target.

## C++ solution

```cpp
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        long long best = (long long)nums[0] + nums[1] + nums[2];

        for (int i = 0; i < (int)nums.size() - 2; ++i) {
            int left = i + 1, right = nums.size() - 1;
            while (left < right) {
                long long sum = (long long)nums[i] + nums[left] + nums[right];
                if (llabs(sum - target) < llabs(best - target)) best = sum;
                if (sum < target) ++left;
                else if (sum > target) --right;
                else return target;
            }
        }
        return (int)best;
    }
};
```

## Complexity

- **Time:** O(n²)
- **Space:** O(1) extra, excluding sorting
