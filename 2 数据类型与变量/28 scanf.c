#define _CRT_SECURE_NO_WARNINGS

/*-----程序1-----*/
//#include <stdio.h>
//
//int main()
//{
//	int d1 = 0;
//	float f1 = 0;
//	int d2 = 0;
//	float f2 = 0;
//
//	scanf("%d", &d1);//-20 -4.0e3    -13.45e12# 0
//	printf("d1 = %d\n", d1);//d1 = -20
//	
//	scanf("%f", &f1);
//	printf("f1 = %f\n", f1);//f1 = -4000.000000
//
//
//	scanf("%d%f", &d2, &f2);
//	printf("d2 = %d\n", d2);//d2 = -13
//	printf("f2 = %f\n", f2);//f2 = 449999994880.000000
//
//	return 0;
//}


/*-----程序2-----*/
//#include <stdio.h>
//
//int main()
//{
//	int a = 0;
//	int b = 0;
//	float f = 0.0f;
//
//	//输入1：10 20 3.5
//	//输入2：10 20 # 3.5
//	//输入3：abc
//	//输入4：固定按3次ctr+z+enter，这是主动触发bug。
//	int r = scanf("%d %d %f", &a, &b, &f);
//	
//	printf("a=%d b=%d f=%f\n", a, b, f);
//	
//	printf("r = %d\n", r);
//
//	return 0;
//}


/*-----程序3-----*/
//#include <stdio.h>
//
//int main()
//{
//	int a = 0;
//	int b = 0;
//
//	while (scanf("%d %d", &a, &b) == 2)
//	//while (scanf("%d %d", &a, &b) != EOF)//这种方式也可以
//
//	{
//		int c = a + b;
//		printf("%d\n", c);
//	}
//	
//	return 0;
//}


/*-----程序4-----*/
//#include <stdio.h>
//
//int main()
//{
//	// 输入：abcDEFghi123jkl
//	char str1[100];
//	scanf("%[a-zA-Z]", str1);
//	printf("%s\n", str1);//abcDEFghi
//
//	return 0;
//}

/*-----程序5-----*/
//#include <stdio.h>
//
//int main()
//{
//	char c1 = 0;
//	char c2 = 0;
//
//	scanf("%c %c", &c1, &c2);//输入：    q    b
//	printf("-----%c----\n", c1); //----- ----
//	printf("-----%c----\n", c2); //-----q----
//
//	return 0;
//}

