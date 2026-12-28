/*-----³ÌÐò1-----*/
//#include <stdio.h>
//
//int main()
//{
//	printf("%zu\n", sizeof(_Bool));//1
//	printf("%zu\n", sizeof(char) );//1
//
//	printf("%zu\n", sizeof(short) );//2
//	printf("%zu\n", sizeof(int));//4
//	printf("%zu\n", sizeof(long));//4
//	printf("%zu\n", sizeof(long long));//8
//
//	printf("%zu\n", sizeof(float));//4
//	printf("%zu\n", sizeof(double));//8
//	printf("%zu\n", sizeof(long double));//8
//
//	return 0;
//}

/*-----³ÌÐò2-----*/
//#include <stdio.h>
//
//int main()
//{
//	int num = 100;
//	printf("%zu\n", sizeof(int));//4
//	printf("%zu\n", sizeof(num));//4
//	printf("%zu\n", sizeof num);//4
//
//	return 0;
//}

/*-----³ÌÐò3-----*/
//#include <stdio.h>
//int main()
//{
//	size_t num;
//
//	short s = 12;
//	int b = 10;
//	
//
//	printf("%zu\n", sizeof(s = b + 1));//2
//	printf("s = %d\n", s);//s = 12
//
//	return 0;
//}
