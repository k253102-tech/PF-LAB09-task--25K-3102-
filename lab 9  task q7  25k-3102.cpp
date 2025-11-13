#include <stdio.h>

float calculateRentalCost(int days, float km) {
    float baseCost = days * 40;
    float allowedKm = days * 100;
    float extraKm = (km > allowedKm) ? (km - allowedKm) : 0;
    float total = baseCost + (extraKm * 0.25);

    if (days >= 7)
        total *= 0.90; // 10% discount

    return total;
}

int main() {
    int days;
    float km;

    printf("Enter number of rental days and total kilometers driven: ");
    scanf("%d %f", &days, &km);

    printf("Final Rental Cost = $%.2f\n", calculateRentalCost(days, km));
    return 0;
}
