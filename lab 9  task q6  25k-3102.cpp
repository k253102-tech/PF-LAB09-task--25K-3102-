#include <stdio.h>

float calculateTax(float income, float *netIncome) {
    float tax = 0;

    if (income <= 20000)
        tax = 0;
    else if (income <= 50000)
        tax = (income - 20000) * 0.10;
    else
        tax = 3000 + (income - 50000) * 0.20;

    *netIncome = income - tax;
    return tax;
}

int main() {
    float income, netIncome;
    printf("Enter gross income: ");
    scanf("%f", &income);

    float tax = calculateTax(income, &netIncome);
    printf("Tax = $%.2f\nNet Income = $%.2f\n", tax, netIncome);
    return 0;
}
