#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *p1 = &grid[0][0];   
    int *p2 = &grid[1][0];   

    printf("Accessing using p1:\n");
    printf("%d ", *(p1 + 3));   
    printf("%d ", *(p1 + 5));   
    printf("%d\n", *(p1 + 10)); 

    printf("\nAccessing using p2 (positive and negative indexing):\n");
    printf("%d ", *(p2 - 2));   
    printf("%d ", *(p2 - 1));   
    printf("%d ", *(p2));       
    printf("%d\n", *(p2 + 2)); 

    printf("\nScanning all elements for numbers divisible by 3:\n");
    int i;
    for (i = 0; i < 12; i++) {
        if (*(p1 + i) % 3 == 0)
            printf("%d ", *(p1 + i));   
    }

    printf("\n\nAccessing the last element using a different method:\n");
    printf("%d\n", *(p1 + (3 * 4) - 1));  

    return 0;
}

