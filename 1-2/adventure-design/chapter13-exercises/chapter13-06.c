#include <stdio.h>

struct student {
    char name[10];
    int student_no;
    float gpa;
    char major[16];
    char future_job[13];
};

int main() {
    struct student students[5] = {
        {"김형근", 52029, 4.2, "전자상거래", "웹디자너"},
        {"배태준", 52030, 4.3, "전자상거래", "군인"},
        {"김보름", 52031, 4.3, "전자상거래", "웹디자너"},
        {"서정순", 52032, 3.5, "전자상거래", "웹마스터"},
        {"최종욱", 52033, 3.7, "전자상거래", "DB관리자"}
    };

    printf("이 름       학 번     학 점   학 과           진 로\n");
    for (int i = 0; i < 5; i++) {
        printf("%s      %07d   %.1f     %s      %s\n", 
                students[i].name, 
                students[i].student_no, 
                students[i].gpa, 
                students[i].major, 
                students[i].future_job);
    }

    return 0;
}