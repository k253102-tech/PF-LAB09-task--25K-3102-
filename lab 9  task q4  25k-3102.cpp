#include <stdio.h>

float calculateShipping(float orderAmount, float weight) {
    float totalCost;

    if (orderAmount > 100) {
        totalCost = orderAmount; // free shipping
    } else {
        if (weight < 2)
            totalCost = orderAmount + 10;
        else if (weight <= 5)
            totalCost = orderAmount + 15;
        else
            totalCost = orderAmount + 20;
    }

    return totalCost;
}

int main() {
    float order, weight;
    printf("Enter order amount and package weight: ");
    scanf("%f %f", &order, &weight);

    printf("Total cost including shipping = $%.2f\n", calculateShipping(order, weight));
    return 0;
}
