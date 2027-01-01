#define _CRT_SECURE_NO_WARNINGS
/*------------------------程序1------------------------*/
//无static修饰
//#include <stdio.h>
//
//void test()
//{
//	int n = 10;
//	n++;
//	printf("%d ", n);
//}
//
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		test();
//	}
//	return 0;
//}
////输出：11 11 11 11 11

/*------------------------程序1------------------------*/
//有static修饰
//#include <stdio.h>

//void test()
//{
//	static int n = 10;//static修饰
//	n++;
//	printf("%d ", n);
//}
//
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		test();
//	}
//	return 0;
//}
//输出：11 12 13 14 15

//可以正常调用，结果为 30。
