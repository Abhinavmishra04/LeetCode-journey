# 412. Fizz Buzz

[LeetCode problem](https://leetcode.com/problems/fizz-buzz/) · Easy · Java

## Problem

For every number from `1` through `n`, add one string to the answer:

- Use `"FizzBuzz"` if the number is divisible by both 3 and 5.
- Use `"Fizz"` if it is divisible by 3.
- Use `"Buzz"` if it is divisible by 5.
- Otherwise, add the number as text, such as `"7"`.

For `n = 5`, the result is `["1", "2", "Fizz", "4", "Buzz"]`.

## Java solution

```java
import java.util.ArrayList;
import java.util.List;

class Solution {
    public List<String> fizzBuzz(int n) {
        List<String> answer = new ArrayList<>();

        for (int number = 1; number <= n; number++) {
            if (number % 3 == 0 && number % 5 == 0) {
                answer.add("FizzBuzz");
            } else if (number % 3 == 0) {
                answer.add("Fizz");
            } else if (number % 5 == 0) {
                answer.add("Buzz");
            } else {
                answer.add(String.valueOf(number));
            }
        }

        return answer;
    }
}
```

## How it works

- `List<String> answer` stores the output strings, and `new ArrayList<>()` creates the list.
- The `for` loop checks every number from 1 through `n`.
- `number % 3 == 0` checks if the number is divisible by 3. A remainder of 0 means it divides evenly. The same idea checks divisibility by 5.
- `&&` means “and”, so the first condition checks divisibility by both 3 and 5. We check this first so numbers like 15 become `"FizzBuzz"`.
- `answer.add(...)` adds the selected string to the end of the list.
- `String.valueOf(number)` converts an ordinary number, such as 7, into the string `"7"`.
- `return answer` gives the completed list back to LeetCode.

## Small walkthrough

For `n = 5`:

| Current number | Rule that matches | String added |
|---:|---|---|
| 1 | Neither | `"1"` |
| 2 | Neither | `"2"` |
| 3 | Divisible by 3 | `"Fizz"` |
| 4 | Neither | `"4"` |
| 5 | Divisible by 5 | `"Buzz"` |

## Complexity

- Time: `O(n)`, because the loop processes each number once.
- Extra space: `O(n)` for the list of output strings.
