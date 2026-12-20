#include<stdio.h>

union UNDATA {
	short num;
	char chAry[2];
};

int main()
{
	union UNDATA ud;

	ud.num = 16706;

	printf("Short: %hd\n", ud.num);
	printf("Ch[0]: %c\n", ud.chAry[0]);
	printf("Ch[1]: %c\n", ud.chAry[1]);

	return 0;
}
