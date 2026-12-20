#pragma warning(disable:4996)
#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int id;
	float gradePoints;
};

int main() {
	struct Student student1, student2;
	char uname[10];

	printf("학생1 이름: ");
	fgets(uname, sizeof(uname), stdin);
	rewind(stdin);
	strcpy(student1.name, uname);

	printf("학생1 학번: ");
	scanf("%d", &student1.id);
	printf("학생1 학점: ");
	scanf("%f", &student1.gradePoints);
	rewind(stdin);
	printf("\n");

	printf("학생2 이름: ");
	fgets(uname, sizeof(uname), stdin);
	strcpy(student2.name, uname);
	printf("학생2 학번: ");
	scanf("%d", &student2.id);
	printf("학생2 학점: ");
	scanf("%f", &student2.gradePoints);

	printf("\n첫 번째 학생의 정보:\n");
	printf("이름: %s\n", student1.name);
	printf("ID: %d\n", student1.id);
	printf("학점: %.2f\n\n", student1.gradePoints);

	printf("두 번째 학생의 정보:\n");
	printf("이름: %s\n", student2.name);
	printf("ID: %d\n", student2.id);
	printf("학점: %.2f\n", student2.gradePoints);

	return 0;
}
