#include <stdio.h>
#include <stdlib.h>

int main() {
	int n = 5;
	int* arr;

	arr = (int*)calloc(n, sizeof(int));
	if (arr == NULL) {
		printf("메모리 할당 실패.\n");
		return 1;
	}

	printf("calloc으로 메모리 할당 후 배열 요소: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	for (int i = 0; i < n; i++) {
		arr[i] = i * 2;
	}

	printf("할당 후 배열 요소: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	free(arr);

	return 0;
}
