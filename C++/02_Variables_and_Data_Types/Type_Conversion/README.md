# Type Conversion

**Module:** 02 - Variables and Data Types

## Problem Statement

An integer (`int`) can store values from approximately -2.1 billion to 2.1 billion.

However, when we need to store larger integers, we must use `long long` (or `long long int`).

In this exercise, the given code attempts to store a 15-digit number in an `int` variable, causing an integer overflow.

## Original Code (Before Correction)

```cpp
#include <iostream>
using namespace std;

int main() {
    int num = 123456789123456;
    cout << num << endl;
    return 0;
}
```

### Observed Warning and Output

When compiling and running the original code, the compiler produces the following warning:

```text
solution.cpp: In function 'int main()':
solution.cpp:5:15: warning: overflow in implicit constant conversion [-Woverflow]
    int num = 123456789123456;
              ^~~~~~~~~~~~~~~

Output:
-2045800064
```
## Task

- Run the original program and observe the overflow.
- Change the variable's data type from `int` to `long long`.
- Submit the corrected program.

## Learning Objectives

- Understand the difference between `int` and `long long`.
- Understand integer overflow.
- Choose an appropriate data type according to the value range.

## Solution

See [`solution.cpp`](solution.cpp).

## Key Takeaway

Use `long long` when an integer value exceeds the range of a standard 32-bit `int`.