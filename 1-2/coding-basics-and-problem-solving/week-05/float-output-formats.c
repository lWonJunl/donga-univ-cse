#include <stdio.h>

int main()
{
	float fscore;
	fscore = 589.73456F;

	printf("fscore: %f\n", fscore);
	printf("fscore: %.2f\n", fscore);
	printf("fscore: %e\n", fscore);
	printf("fscore: %E\n", fscore);

	return 0;
}
