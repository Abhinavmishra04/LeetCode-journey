# 1603. Design Parking System

[LeetCode problem](https://leetcode.com/problems/design-parking-system/) · Easy · Java

## Problem

Build a parking system with big, medium, and small parking spaces. The constructor receives the starting number of each space. For every `addCar(carType)` call, use one space of the matching type and return `true` if a space is available; otherwise return `false`.

Car types are `1` for big, `2` for medium, and `3` for small.

## Java solution

```java
class ParkingSystem {
    private int big;
    private int medium;
    private int small;

    public ParkingSystem(int big, int medium, int small) {
        this.big = big;
        this.medium = medium;
        this.small = small;
    }

    public boolean addCar(int carType) {
        if (carType == 1) {
            if (big > 0) {
                big--;
                return true;
            }
        } else if (carType == 2) {
            if (medium > 0) {
                medium--;
                return true;
            }
        } else {
            if (small > 0) {
                small--;
                return true;
            }
        }

        return false;
    }
}
```

## Line by line

- `class ParkingSystem`: defines the class LeetCode expects. An instance represents one parking lot.
- `private int big, medium, small`: object fields that remember the remaining spaces. They are private so the class controls updates to its state.
- `ParkingSystem(int big, int medium, int small)`: constructor; called when the parking system is created with its initial space counts.
- `this.big = big` (and the other assignments): saves each constructor input in the matching field. `this.big` is the object's field; `big` on the right is the constructor parameter.
- `boolean addCar(int carType)`: method called for each arriving car. It returns `true` or `false`.
- `carType == 1`: selects big spaces; `carType == 2` selects medium; the final `else` handles type 3 (small), because the problem guarantees those are the only types.
- `if (big > 0)` (or the matching field): checks whether that type has any available spaces.
- `big--`: uses one space by subtracting one from the remaining count.
- `return true`: signals that the car parked successfully.
- `return false`: reached when the requested type has no spaces left.
- The fields keep their updated values between method calls, so later cars see the current remaining spaces.

## Dry run

Create the object with `new ParkingSystem(1, 1, 0)`.

Initial state: `big = 1`, `medium = 1`, `small = 0`.

| Call | Check and action | Return | State afterward (big, medium, small) |
|---|---|---|---|
| `addCar(1)` | Big space available; decrement `big` | `true` | `(0, 1, 0)` |
| `addCar(2)` | Medium space available; decrement `medium` | `true` | `(0, 0, 0)` |
| `addCar(3)` | No small spaces available | `false` | `(0, 0, 0)` |
| `addCar(1)` | Big space was already used | `false` | `(0, 0, 0)` |

## Complexity

- Time: `O(1)` per `addCar` call.
- Extra space: `O(1)`.
