# 1672. Richest Customer Wealth

[LeetCode problem](https://leetcode.com/problems/richest-customer-wealth/) · Easy · Java

## Problem

Each row of `accounts` contains the bank balances for one customer. Add the balances in each row to get that customer's wealth, then return the greatest wealth.

For `[[1, 2, 3], [3, 2, 1]]`, both customers have wealth `6`, so return `6`.

## Java solution

```java
class Solution {
    public int maximumWealth(int[][] accounts) {
        int richestWealth = 0;

        for (int i = 0; i < accounts.length; i++) {
            int currentWealth = 0;

            for (int j = 0; j < accounts[i].length; j++) {
                currentWealth += accounts[i][j];
            }

            if (currentWealth > richestWealth) {
                richestWealth = currentWealth;
            }
        }

        return richestWealth;
    }
}
```

## How it works

- `accounts` is a two-dimensional array: each row represents one customer, and each value in that row is one bank balance.
- `richestWealth` stores the largest customer total found so far.
- The outer loop visits each customer. At the start of each row, `currentWealth` is reset to `0`.
- The inner loop visits that customer's accounts and adds each balance to `currentWealth`.
- Once a customer's total is calculated, the `if` statement updates `richestWealth` if this total is larger.
- After every customer has been checked, return the largest total.

## Example walkthrough

For `[[1, 5], [7, 3], [3, 5]]`, the row totals are `6`, `10`, and `8`. The largest total is `10`.

## Complexity

- Time: `O(m × n)`, where `m` is the number of customers and `n` is the number of accounts per customer.
- Extra space: `O(1)`.
