
#include <stdio.h>

int main(void) {
    int grid[3][4];
    int value = 1;
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 4; ++c)
            grid[r][c] = value++;

    int *p = &grid[0][0]; 
    printf("First element via pointer: %d\n", *p); 
    printf("Element at position (0,2) using pointer arithmetic: %d\n", *(p + 2)); 
    int *row2 = &grid[1][0]; 
    printf("First element of second row: %d\n", *row2); 
    printf("Access second row, third column via row pointer (index 2): %d\n", row2[2]); 
    printf("Access element before row2 (negative index) row2[-1] = %d\n", row2[-1]); 

    printf("Numbers divisible by 3 in grid: ");
    int first = 1;
    for (int i = 0; i < 12; ++i) {
        if (*(p + i) % 3 == 0) {
            if (!first) printf(", ");
            printf("%d", *(p + i));
            first = 0;
        }
    }
    printf("\n");

    int *last = &grid[2][3];
    printf("Last element via pointer to grid[2][3]: %d\n", *last);

    printf("Last element via (p + 11): %d\n", *(p + 11));

    return 0;
}
