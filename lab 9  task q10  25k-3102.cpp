#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];
    int *ptr2 = &grid[1][0];

    printf("=== Pointer Operations on 3x4 Grid ===\n");

    printf("1. *ptr = %d\n", *ptr);           // 1
    printf("2. *(ptr + 5) = %d\n", *(ptr + 5)); // 6
    printf("3. *(ptr + 7) = %d\n", *(ptr + 7)); // 8
    printf("4. ptr2[2] = %d\n", ptr2[2]);       // 7
    printf("5. ptr2[-1] = %d\n", ptr2[-1]);     // 4

    printf("6. Numbers divisible by 3: ");
    for (int i = 0; i < 12; i++) {
        if (*(ptr + i) % 3 == 0)
            printf("%d ", *(ptr + i));
    }
    printf("\n");

    printf("7. Last element using 2D pointer access: %d\n", *(*(grid + 2) + 3)); // 12

    return 0;
}
