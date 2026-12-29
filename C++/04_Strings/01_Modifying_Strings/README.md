# Changing Characters in a String

**Module:** Strings


## Problem Statement

In C++, individual characters in a string can be accessed and modified using the indexing operator `[]`.

String indexing starts at `0`.

### Example

```cpp
string myString = "Chaf";
myString[2] = 'e';

cout << myString;

// Output: Chef
```

## Task

1. Initialize a string variable `word` with the value `"Ocygen"`.
2. Replace the incorrect character `'c'` with `'x'` using the indexing operator `[]`.
3. Output the updated `word` to the console.

## Expected Output

```text
Oxygen
```

## Learning Objectives

- Understand string indexing in C++.
- Access individual characters using `[]`.
- Modify characters in an existing string.

## Implementation

See [`solution.cpp`](solution.cpp).