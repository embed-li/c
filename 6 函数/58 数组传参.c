#define _CRT_SECURE_NO_WARNINGS
/*------------------------程序1------------------------*/
//#include <stdio.h>
//
////设置：全部设置为-1
//void set_arr(int arr2[10], int sz2)
//{
//	int i = 0;
//	for (i = 0; i < sz2; i++)
//	{
//		arr2[i] = -1;
//	}
//}
//
////打印
//void print_arr(int arr2[10], int sz2)
//{
//	int i = 0;
//	for (i = 0; i < sz2; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//	printf("\n");
//}
//
//int main()
//{
//	int arr[10] = { 0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	
//	//打印设置前的数组元素
//	print_arr(arr, sz);
//
//	//设置数组元素
//	set_arr(arr, sz);
//
//	//打印设置完后的数组元素
//	print_arr(arr, sz);
//
//	return 0;
//}
//输入：0 0 0 0 0 0 0 0 0 0
//输出：- 1 - 1 - 1 - 1 - 1 - 1 - 1 - 1 - 1 - 1


/*------------------------程序1------------------------*/
//#include <stdio.h>
//
//void set_arr2(int arr[][5], int r, int c)
//{
//	int i = 0;
//	for (i = 0; i < r; i++)
//	{
//		int j = 0;
//		//0 1 2 3 4
//		//1 2 3 4 5
//		//2 3 4 5 6
//		for (j = 0; j < c; j++)
//		{
//			arr[i][j] = i + j;
//		}
//	}
//}
//
//void print_arr2(int arr[][5], int r, int c)
//{
//	int i = 0;
//	for (i = 0; i < r; i++)
//	{
//		int j = 0;
//		for (j = 0; j < c; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	printf("\n");
//}
//
//int main()
//{
//	int arr[3][5] = { 0 };
//
//	set_arr2(arr, 3, 5);
//	print_arr2(arr, 3, 5);
//
//	return 0;
//}
//输出：
//0 1 2 3 4
//1 2 3 4 5
//2 3 4 5 6
