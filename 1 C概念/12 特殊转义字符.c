/*-----程序1-----*/
#include <stdio.h>
int main()
{
	//打印字符X
	printf("%c\n", 'X');
	printf("%c\n", '\130');

	//打印字符0
	printf("%c\n", '0');
	printf("%c\n", '\x30');

	//打印字符Q
	printf("%c\n", 'Q');
	printf("%c\n", '\x51');
	printf("%c\n", '\121');
	printf("%c\n", 81);//十进制数(不用单引号包裹)

	//打印十进制数
	printf("%d\n", 71);
	printf("%d\n", 071);//0前缀表示八进制071，十进制对应57

	return 0;
}

/*-----程序2-----*/
//#include <stdio.h>
//#include <string.h>
//
//int main()
//{
//	int len1 = strlen("c:\test\\16\test.c");//字符数：15
//	int len2 = strlen("c:\test\16\test.c");//字符数：13
//
//	printf("%d\n", len1);
//	printf("%d\n", len2);
//
//	return 0;
//}