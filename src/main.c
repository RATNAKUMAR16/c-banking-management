#include "bank.h"
#include <stdio.h>
#ifndef TESTING
int main(void) {
    Account account = {10000};
    if (!deposit(&account, 2500) || !withdraw(&account, 1250)) return 1;
    printf("Example balance: $%lld.%02lld\n", (long long)(account.balance_cents / 100), (long long)(account.balance_cents % 100));
    return 0;
}
#endif
