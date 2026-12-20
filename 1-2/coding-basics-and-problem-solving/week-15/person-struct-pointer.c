#include <stdio.h>

struct Person {
	char name[50];
	int age;
};

int main() {
	struct Person people = { "Moon", 25 };

	struct Person* p;
	p = &people;

	printf("Name: %s\n", p->name);
	printf("Age: %d\n", p->age);

	return 0;
}
