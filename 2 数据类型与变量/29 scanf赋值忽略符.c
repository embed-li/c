#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//int main()
//{
//    //严格按照格式输入
//    int a = 0;
//	int b = 0;
//	scanf("%d-%d", &a, &b);//1-2
//	printf("a = %d b = %d\n", a, b);//a = 1 b = 0
//
//    //使用赋值忽略符*
//    int year = 0;
//    int month = 0;
//    int day = 0;
//
//    scanf("%d%*c%d%*c%d", &year, &month, &day);//1998-02-06或1998a2b6等
//    printf("%d %d %d\n", year, month, day); //1998 2 6
//
//    return 0;
//}