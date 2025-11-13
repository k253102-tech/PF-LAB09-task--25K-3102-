#include <stdio.h>

float calculateAverageAndResult(float s1, float s2, float s3) {
    float avg = (s1 + s2 + s3) / 3;

    if (avg >= 50 && s1 >= 40 && s2 >= 40 && s3 >= 40) {
        printf("PASS\n");
    } else {
        printf("FAIL - ");
        if (avg < 50)
            printf("Average below 50.\n");
        else
            printf("One or more subjects below 40.\n");
    }

    return avg;
}

int main() {
    float m1, m2, m3;
    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    float avg = calculateAverageAndResult(m1, m2, m3);
    printf("Average = %.2f\n", avg);
    return 0;
}
