#include <stdio.h>
#include <stdlib.h>

#define FLOOR 3
#define ROW 4
#define COL 5

int main()
{
	int array[FLOOR][ROW][COL];
	int a, b, c;

	for (a = 0; a < FLOOR; a++) {
		for (b = 0; b < ROW; b++) {
			for (c = 0; c < COL; c++) {
				array[a][b][c] = rand();
			}
		}
	}
	for (a = 0; a < FLOOR; a++) {
		for (b = 0; b < ROW; b++) {
			for (c = 0; c < COL; c++) {
				printf("array[%d][%d][%d] = ", a, b, c);
				printf("%d\t", array[a][b][c]);
			}
			printf("\n");
		}
	}
	return 0;
}
