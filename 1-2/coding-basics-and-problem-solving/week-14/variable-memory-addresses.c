#include <stdio.h>

int main()
{
	char x = 'h';
	int y = 100;
	float z = 2.5f;

	printf("x의 메모리 주소: %p\n", &x);
	printf("y의 메모리 주소: %p\n", &y);
	printf("z의 메모리 주소: %p\n", &z);

	return 0;
}
