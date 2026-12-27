# 17. Letter Combinations of a Phone Number

[LeetCode problem](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) · Medium · C++

## Approach

Use the digit-to-letters mapping and build combinations one digit at a time. At each step, append each letter mapped from the current digit.

## C++ solution

```cpp
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        vector<string> map = {"", "", "abc", "def", "ghi", "jkl",
                              "mno", "pqrs", "tuv", "wxyz"};
        vector<string> result = {""};

        for (char digit : digits) {
            vector<string> next;
            for (const string& prefix : result)
                for (char ch : map[digit - '0'])
                    next.push_back(prefix + ch);
            result = move(next);
        }
        return result;
    }
};
```

## Complexity

- **Time:** O(4ⁿ · n)
- **Space:** O(4ⁿ · n) for output
