// LeetCode solution: 1295. Find Numbers with Even Number of Digits

class Solution {
    public int findNumbers(int[] nums) {
        int answer = 0;

        for (int i = 0; i < nums.length; i++) {
            int number = nums[i];
            int digitCount = 0;

            while (number > 0) {
                digitCount++;
                number = number / 10;
            }

            if (digitCount % 2 == 0) {
                answer++;
            }
        }

        return answer;
    }
}
