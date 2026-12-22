#include "../src/bank.h"
#include <assert.h>
int main(void) {
    Account account = {1000};
    assert(deposit(&account, 250)); assert(account.balance_cents == 1250);
    assert(withdraw(&account, 300)); assert(account.balance_cents == 950);
    assert(!withdraw(&account, 951)); assert(!deposit(&account, 0));
    return 0;
}
