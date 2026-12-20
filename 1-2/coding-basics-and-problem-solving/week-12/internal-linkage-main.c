extern void printInternalVar(void);
extern void modifyInternalVar(int value);

int main(void) {
	printInternalVar();
	modifyInternalVar(50);
	printInternalVar();
	return 0;
}
