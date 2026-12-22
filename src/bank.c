#include "bank.h"
#include <stdint.h>
int deposit(Account *account, int64_t cents) {
    if (account == 0 || cents <= 0 || account->balance_cents < 0 || INT64_MAX - account->balance_cents < cents) return 0;
    account->balance_cents += cents; return 1;
}
int withdraw(Account *account, int64_t cents) {
    if (account == 0 || cents <= 0 || account->balance_cents < cents) return 0;
    account->balance_cents -= cents; return 1;
}
