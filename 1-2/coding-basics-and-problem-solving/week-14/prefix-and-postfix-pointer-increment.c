#include <stdio.h>

int main()
{
	int num = 50;
	int* pnum;

	pnum = &num;

	printf("*(pnum) = %p \n", *(pnum));
	printf("*(pnum++) = %p \n", *(pnum++));
	printf("*(++pnum) = %p \n", *(++pnum));

	return 0;
}
