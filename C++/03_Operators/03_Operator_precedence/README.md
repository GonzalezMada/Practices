# Operator Precedence

**Module:** 02 - Variables and Data Types

## Problem Statement

Operator precedence determines the order in which operators are evaluated in an expression.

Operators with higher precedence are evaluated before operators with lower precedence.

### Operator Precedence (Highest to Lowest)

1. Parentheses: `()`
2. Postfix operators: `++`, `--`
3. Unary operators: `+`, `-`, `!`, `~`
4. Multiplicative operators: `*`, `/`, `%`
5. Additive operators: `+`, `-`
6. Relational operators: `<`, `>`, `<=`, `>=`
7. Equality operators: `==`, `!=`
8. Logical AND: `&&`
9. Logical OR: `||`
10. Assignment operators: `=`, `+=`, `-=`

## Task

Given the expression:

```cpp
a + b * c / d
```

Determine the order in which the operations are performed based on C++ operator precedence.

## Implementation

See [`solution.cpp`](solution.cpp).

## Learning Objectives

- Understand operator precedence in C++.
- Identify the evaluation order of arithmetic expressions.
- Distinguish between operator precedence and associativity.