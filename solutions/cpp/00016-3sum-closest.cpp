// LeetCode solution: 3sum-closest
// This uses the LeetCode-provided node types where applicable.
#include <bits/stdc++.h>
using namespace std;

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
