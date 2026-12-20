#include <stdio.h>

int main() {
    int arr[3][4] = {
        {11, 22, 33, 44},
        {55, 66, 77, 88},
        {11, 66, 77, 44}
    };
    int (*p)[4] = arr;

    for (int i = 0; i < 3; i++) {
        for (int k = 0; k < 4; k++) {
            printf("arr[%d][%d] = %d ", i, k, *(*(p + i) + k)); 
        }
        putchar('\n');
    }

    return 0;
}
