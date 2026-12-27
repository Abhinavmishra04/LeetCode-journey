// LeetCode solution: 17. Letter Combinations of a Phone Number
#include <bits/stdc++.h>
using namespace std;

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
