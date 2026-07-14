# Stack-Based Postfix Calculator

Evaluates postfix (Reverse Polish Notation) arithmetic expressions using a
stack -- e.g. `3 4 +` evaluates to `7`.

**Status: skeleton set up, core logic to implement.** `tokenize()` and
`isOperator()` are plumbing and already done. `evaluate()` and
`applyOperator()` are left as TODOs -- that's the actual algorithm, worth
building and understanding myself.

## Complexity

- Time: O(n) -- single pass over the tokens.
- Space: O(n) worst case -- the stack can hold up to n values before any
  operator appears.

## Build & run

```bash
make
./postfix_calculator
```

Then type expressions like:
```
3 4 +
5 1 2 + 4 * + 3 -
```

## Testing

`tests/test_cases.txt` has sample expressions with expected results, plus a
list of edge cases (empty stack, division by zero, malformed expression) to
check by hand once `evaluate()` is implemented.

## Build order (for myself)

1. ~~Project setup, header, tokenizer, main loop~~
2. Implement `applyOperator` (+, -, *, /, watch operand order and div by zero)
3. Implement `evaluate` (the stack push/pop loop)
4. Run through all cases in `tests/test_cases.txt`, including edge cases
5. README polish, push

## What I can explain about this project

- Why postfix removes the need for parentheses/precedence rules
- Why a stack is the right data structure here (LIFO matches evaluation order)
- The operand-order gotcha for `-` and `/` (which value was pushed first)
- What happens on malformed input and how it's handled
