#define _CRT_SECURE_NO_WARNINGS
/*------------------------程序1------------------------*/
//顺序查找
//#include <stdio.h>
//
//int main()
//{
//    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//
//    //要查找的数字
//    int k = 17;
//
//    int i = 0;
//    int sz = sizeof(arr) / sizeof(arr[0]);
//    for (i = 0; i < sz; i++)
//    {
//        if (arr[i] == k)
//        {
//            printf("找到了，下标是:%d\n", i);
//            break;
//        }
//    }
//
//    if (i == sz)
//    {
//        printf("找不到了\n");
//    }
//
//    return 0;
//}


/*------------------------程序2------------------------*/
//二分法查找(直接break)
//#include <stdio.h>
//
//int main()
//{
//    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//    int k = 9;
//
//    int sz = sizeof(arr) / sizeof(arr[0]);
//    int left = 0;
//    int right = sz - 1;
//
//    while (left <= right)
//    {
//        int mid = (left + right) / 2;
//        if (arr[mid] < k)
//        {
//            left = mid + 1;
//        }
//        else if (arr[mid] > k)
//        {
//            right = mid - 1;
//        }
//        else
//        {
//            printf("找到了，下标是:%d\n", mid);
//            break;
//        }
//    }
//
//    if (left > right)
//    {
//        printf("找不到\n");
//    }
//
//    return 0;
//}

//二分法查找(设置flag)
//#include <stdio.h>
//int main()
//{
//    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//    int k = 0;
//    int sz = sizeof(arr) / sizeof(arr[0]);
//    int left = 0;
//    int right = sz - 1;
//
//    int find = 0;//没找到
//
//    while (left <= right)
//    {
//        int mid = (left + right) / 2;
//        if (arr[mid] < k)
//        {
//            left = mid + 1;
//        }
//        else if (arr[mid] > k)
//        {
//            right = mid - 1;
//        }
//        else
//        {
//            find = 1;
//            printf("找到了，下标是:%d\n", mid);
//            break;
//        }
//    }
//
//    if (find == 0)
//    {
//        printf("找不到\n");
//    }
//
//    return 0;
//}
