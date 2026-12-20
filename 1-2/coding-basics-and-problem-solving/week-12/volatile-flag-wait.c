#include <stdio.h>

int main()
{
	volatile int flag = 0;


	while (!flag) {
	}

	printf("Flag is now: %d\n", flag);
	return 0;
}
