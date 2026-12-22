# C Banking Management Simulation

A small C17 account ledger supporting deposits and withdrawals in integer cents.

## Objective
Practice state transitions and avoid floating-point currency calculations.

## Technologies Used
C17 standard library.

## Requirements
GCC or Clang with C17 support.

## Working Principle
Balances are stored as nonnegative integer cents. Deposits must be positive; withdrawals cannot exceed the available balance. This is a local learning simulation, not a financial service.

## Implementation
`src/bank.c` implements validated operations; `src/main.c` demonstrates a transaction sequence. Tests cover invalid amounts and overdrafts.

## Execution Instructions
`gcc -std=c17 -Wall -Wextra -Werror src/bank.c src/main.c -o bank && ./bank`; tests: `gcc -std=c17 -Wall -Wextra -Werror -DTESTING src/bank.c tests/test_bank.c -o test && ./test`.

## Circuit Diagram
Not applicable: software-only ledger simulation.

## Results and Output
Program output is computed from fixed example cents; no real account or financial data is used.

## Applications
Learning integer money representation and validation.

## Future Improvements
Persist append-only transaction records and add reconciliation tests.
