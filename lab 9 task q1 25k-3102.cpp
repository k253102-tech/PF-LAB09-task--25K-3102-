#include <stdio.h>

float processTransaction(float remainingLimit, float transactionAmount) {
    if (transactionAmount <= remainingLimit) {
        remainingLimit -= transactionAmount;
        printf("Transaction APPROVED!\n");
    } else {
        printf("Transaction DECLINED! Amount exceeds remaining limit.\n");
    }
    return remainingLimit;
}

int main() {
    float limit, amount;
    printf("Enter remaining limit: ");
    scanf("%f", &limit);
    printf("Enter transaction amount: ");
    scanf("%f", &amount);

    float newLimit = processTransaction(limit, amount);
    printf("New remaining limit: %.2f\n", newLimit);
    return 0;
}
