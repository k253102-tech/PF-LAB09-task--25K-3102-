#include <stdio.h>

int analyzeTemperature(float temp) {
    if (temp > 35) {
        printf("Code 1: HEAT ALERT\n");
        return 1;
    } else if (temp < 10) {
        printf("Code 2: COLD ALERT\n");
        return 2;
    } else if (temp >= 15 && temp <= 25) {
        printf("Code 3: COMFORT ZONE\n");
        return 3;
    } else {
        printf("Code 4: NORMAL CONDITIONS\n");
        return 4;
    }
}

int main() {
    float temp;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &temp);

    analyzeTemperature(temp);
    return 0;
}
