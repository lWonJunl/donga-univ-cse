#include <stdio.h>
#define SUBJCOUNT 2

struct home_address {
    char city[30];      
    char district[30];  
    char dong[30];     
};

struct person {
    struct home_address address;
    char name[30];
    char phone[20];
};

struct professor {
    struct person info;
    char subject[SUBJCOUNT][30];
    char department[30];
};

struct student {
    struct person info;
    int student_no;
    float gpa;
    char major[16];
    char future_job[16];
    struct professor advisor;
};

int main(void) {
    struct professor prof[3] = {
        {{{"서울시", "구로구", "고척동"}, "홍길동", "011-1111-1111"}, {"객체지향", "분석설계"}, "전산과"},
        {{{"인천광역시", "", "간석동"}, "최윤호", "011-2222-2456"}, {"C언어", "자바입문"}, "전산과"},
        {{{"경기도", "일산시", "화곡동"}, "신용현", "017-2222-2456"}, {"기초수학", "이산수학"}, "교양과"},
    };

    struct student students[5] = {
        {{{"서울시", "", "도곡동"}, "김영국", "011-4567-9834"}, 9952203, 4.20, "전자상거래", "공무원", prof[1]},
        {{{"서울시", "", "도화동"}, "강미영", "011-4567-9834"}, 9952123, 3.50, "전산정보과", "회사원", prof[0]},
        {{{"서울시", "", "화곡동"}, "김미경", "011-4567-9834"}, 9952115, 4.10, "전자상거래", "웹마스터", prof[2]},
        {{{"서울시", "", "마장동"}, "배태준", "011-4567-9834"}, 0052030, 4.30, "전자상거래", "군인", prof[0]},
        {{{"서울시", "", "부평동"}, "김보름", "011-4567-9834"}, 0052031, 4.30, "전자상거래", "웹디자너", prof[1]},
    };

    printf("이  름   전화번호        주소      학번   평점    학과      진로  지도교수\n");
    for (int i = 0; i < 5; i++) {
        printf("%s %s %s%s %07d %.2f %s %11s %s\n",
                students[i].info.name,
                students[i].info.phone,
                students[i].info.address.city,
                students[i].info.address.dong,
                students[i].student_no,
                students[i].gpa,
                students[i].major,
                students[i].future_job,
                students[i].advisor.info.name);
    }

    return 0;
}