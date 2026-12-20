#include <stdio.h>

int main(void) {
    int a[2][3] = {{11, 22, 33}, {44, 55, 66}};
    int size = sizeof(a) / sizeof(a[0][0]);  
    int *p = &a[0][0]; 
    int *q = &a[0][0] + size - 1;
    int temp;               

    while (p < q) {
        temp = *p;
        *p = *q;
        *q = temp;
        
        p++;
        q--;
    }

    for (int i = 0; i < 2; i++) {
        for (int k = 0; k < 3; k++) {
            printf("%d ", a[i][k]);
        }
        putchar('\n');
    }

    return 0;
}
