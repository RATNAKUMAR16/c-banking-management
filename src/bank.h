#ifndef BANK_H
#define BANK_H
#include <stdint.h>
typedef struct { int64_t balance_cents; } Account;
int deposit(Account *account, int64_t cents);
int withdraw(Account *account, int64_t cents);
#endif
