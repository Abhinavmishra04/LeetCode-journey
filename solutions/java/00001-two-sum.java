// LeetCode solution: 1. Two Sum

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
