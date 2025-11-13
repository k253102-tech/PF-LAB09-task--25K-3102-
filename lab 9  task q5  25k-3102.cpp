#include <stdio.h>

float calculateBill(float foodCost, int people) {
    float tax = 0.08 * foodCost;
    float tip = (foodCost > 50) ? 0.15 * foodCost : 0.10 * foodCost;
    float serviceCharge = (people > 6) ? 0.05 * foodCost : 0;

    float total = foodCost + tax + tip + serviceCharge;
    return total;
}

int main() {
    float foodCost;
    int people;

    printf("Enter food cost and number of people: ");
    scanf("%f %d", &foodCost, &people);

    printf("Total Bill = $%.2f\n", calculateBill(foodCost, people));
    return 0;
}
