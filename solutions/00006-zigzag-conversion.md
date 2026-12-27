# 6. Zigzag Conversion

[LeetCode problem](https://leetcode.com/problems/zigzag-conversion/) · Medium · C++

## Approach

Append each character to its current row. Reverse direction at the top and bottom rows, then concatenate the rows.

## C++ solution

```cpp
class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || numRows >= (int)s.size()) return s;
        vector<string> rows(numRows);
        int row = 0, direction = 1;

        for (char ch : s) {
            rows[row] += ch;
            if (row == 0) direction = 1;
            else if (row == numRows - 1) direction = -1;
            row += direction;
        }

        string result;
        for (const string& part : rows) result += part;
        return result;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(n)
