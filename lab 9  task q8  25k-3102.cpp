#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int *ptr = arr;        // Pointer at start
    int *ptr2;

    printf("=== Pointer Array Operations ===\n");
    printf("1. *ptr: %d\n", *ptr);            // 10
    printf("2. *(ptr + 3): %d\n", *(ptr + 3)); // 40
    printf("3. ptr[2]: %d\n", ptr[2]);        // 30

    ptr = ptr + 4;                            // move ptr 4 positions ahead
    printf("4. After ptr += 4: %d\n", *ptr);   // 50
    printf("5. ptr[1]: %d\n", ptr[1]);         // 60

    ptr2 = &arr[5];                           // ptr2 points to 6th element
    printf("6. *ptr2: %d\n", *ptr2);           // 60
    printf("7. ptr2[-2]: %d\n", ptr2[-2]);     // 40

    return 0;
}
