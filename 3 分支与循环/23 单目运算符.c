/*-----程序1-----*/
//#include <stdio.h>
//
//int main()
//{
//	int a = 10;
//
//	//a = a + 1;
//	//a += 1;
//	//a++;
//	++a;
//
//	//4种运算，都是使得a最终的结果是11
//	printf("a = %d\n", a);//a = 11
//
//	return 0;
//}

/*-----程序2-----*/
//#include <stdio.h>
//
//int main()
//{
//	int a = 10;
//	int b = a++;	
//
//	printf("a = %d\n", a);//a = 11
//	printf("b = %d\n", b);//b = 10		
//
//	return 0;
//}

/*-----程序3-----*/
//#include <stdio.h>
//
//int main()
//{
//	int a = 10;
//	int b = ++a;
//
//	printf("a = %d\n", a);//a = 11
//	printf("b = %d\n", b);//b = 11	
//
//	return 0;
//}

/*-----程序4-----*/
//#include <stdio.h>
// 
//int main()
//{
//	int a = 1;
//	printf("%d\n", (++a) + (++a) + (++a));//msvc是12，gcc是10
//
//	return 0;
//}