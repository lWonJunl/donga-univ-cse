#include <stdio.h>

int main() {
    double num;
    int *p = (int *)&num;

    printf("두 정수 입력: ");
    scanf(" %d %d", &(*p), &(*(p+1)));

    printf("%d + %d = %d\n", *p, *(p+1), *p + *(p+1));
    printf("%d - %d = %d\n", *p, *(p+1), *p - *(p+1));
    printf("%d x %d = %d\n", *p, *(p+1), *p * *(p+1));
    printf("%d %% %d = %d\n", *p, *(p+1), *p % *(p+1));

    return 0;
}