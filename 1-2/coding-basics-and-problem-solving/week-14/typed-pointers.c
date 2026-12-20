#include <stdio.h>

int main()
{
	char c = 'P';
	float f = 2.15f;
	double d = 2.15;
	char *pc = &c;
	float *pf = &f;
	double *pd = &d;

	printf("c의 값: %c\n", *pc);
	printf("f의 값: %f\n", *pf);
	printf("d의 값: %lf\n", *pd);

	printf("c의 주소: %p\n", (void*)pc);
	printf("f의 주소: %p\n", (void*)pf);
	printf("d의 주소: %p\n", (void*)pd);

	return 0;
}
