#include <stdio.h>
int process_transaction(int remaining_limit, int amount) {
    if (amount <= remaining_limit) {
        remaining_limit -= amount;
        printf("APPROVED\n");
    } else {
        printf("DECLINED\n");
    }
    return remaining_limit;
}

int main(void) {
    int remaining = 5000;
    int amount;
    printf("Current remaining limit: $%d\n", remaining);
    printf("Enter transaction amount: ");
    if (scanf("%d", &amount) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    remaining = process_transaction(remaining, amount);
    printf("Remaining limit after transaction: $%d\n", remaining);
    return 0;
}
