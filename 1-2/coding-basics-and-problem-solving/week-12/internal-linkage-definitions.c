#include <stdio.h>
static int internalVar = 20;

void printInternalVar(void) {
	printf("internalVar: %d\n", internalVar);
}
void modifyInternalVar(int value) {
	internalVar = value;
}
