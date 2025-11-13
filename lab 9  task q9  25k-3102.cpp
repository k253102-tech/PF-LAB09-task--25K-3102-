#include <stdio.h>

int main() {
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    printf("=== Pointer Swapping and Value Modification ===\n");

    // Step 1: Swap pointers
    int *temp = p1;
    p1 = p2;    // p1 -> b
    p2 = p3;    // p2 -> c
    p3 = temp;  // p3 -> a

    // Step 2: Modify values
    *p1 += 50;     // b = 250
    *p2 -= 100;    // c = 200
    *p3 *= 2;      // a = 200

    // Step 3: Reassign pointers
    p1 = &c;
    p2 = &a;
    p3 = &b;

    // Step 4: More modifications
    *p1 += 10;     // c = 210
    *p2 -= 20;     // a = 180
    *p3 *= 2;      // b = 500

    // Step 5: Print final values
    printf("Final Values:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    return 0;
}
