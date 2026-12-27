// LeetCode solution: 191. Number of 1 Bits

public class Solution {
    // You must treat n as an unsigned value.
    public int hammingWeight(int n) {
        int count = 0;

        while (n != 0) {
            count += n & 1;
            n >>>= 1;
        }

        return count;
    }
}
