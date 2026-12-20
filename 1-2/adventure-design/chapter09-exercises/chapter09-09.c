#include <stdio.h>
#define LOOP_NUM 10 

int sum(int i) {
    if (i <= 1) {
        printf("1부터 %4d까지의 합: %6d\n", 1, 1);
        return 1;
    }
    int result =  i + sum(i - 1);
    printf("1부터 %4d까지의 합: %6d\n", i, result);
    return result;
}

int main() {
    printf("1부터 %d까지 각각의 합을 구하는 프로그램 입니다.\n\n", LOOP_NUM);
    sum(LOOP_NUM);
    return 0;
}