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

int main(void) {
    struct professor prof[3] = {
        {{{"서울시", "구로구", "고척동"}, "홍길동", "011-1111-1111"}, {"객체지향", "분석설계"}, "전산과"},
        {{{"인천광역시", "", "간석동"}, "최윤호", "011-2222-2456"}, {"C언어", "자바입문"}, "전산과"},
        {{{"경기도", "일산시", "화곡동"}, "신용현", "017-2222-2456"}, {"기초수학", "이산수학"}, "교양과"},
    };

    printf("이  름    전화번호            주 소             학 과          담당 과목\n");
    for (int i = 0; i < 3; i++) {
        printf("%s %s   %s %s %s     %s     %s %s\n",
                prof[i].info.name,
                prof[i].info.phone,
                prof[i].info.address.city,
                prof[i].info.address.district,
                prof[i].info.address.dong,
                prof[i].department,
                prof[i].subject[0],
                prof[i].subject[1]);
    }

    return 0;
}