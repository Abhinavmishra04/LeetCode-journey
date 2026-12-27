# 12. Integer to Roman

[LeetCode problem](https://leetcode.com/problems/integer-to-roman/) · Medium · C++

## Approach

Process Roman numeral values from largest to smallest, including the six subtractive pairs. Append each symbol while its value fits in the remaining number.

## C++ solution

```cpp
class Solution {
public:
    string intToRoman(int num) {
        vector<pair<int, string>> values = {
            {1000,"M"},{900,"CM"},{500,"D"},{400,"CD"},
            {100,"C"},{90,"XC"},{50,"L"},{40,"XL"},
            {10,"X"},{9,"IX"},{5,"V"},{4,"IV"},{1,"I"}
        };
        string result;
        for (const auto& [value, symbol] : values) {
            while (num >= value) {
                result += symbol;
                num -= value;
            }
        }
        return result;
    }
};
```

## Complexity

- **Time:** O(1) for the bounded input
- **Space:** O(1) excluding output
