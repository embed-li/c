#define _CRT_SECURE_NO_WARNINGS
/*-----------------------------程序1------------------------------*/
#/*include <stdio.h>
#include <stdbool.h>

//int类型返回
//int is_leap_year(int y)
//{
//	//如果y是闰年，返回1
//	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
//		return 1;
//	else //不是闰年，返回0
//		return 0;
//}
//
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	//判断year是否为闰年 - 函数实现
//	if (is_leap_year(year) == 1)
//		printf("闰年\n");
//	else
//		printf("不是闰年\n");
//	return 0;
//}


//bool类型返回
//bool is_leap_year(int y)
//{
//	//如果y是闰年，返回1
//	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
//		return true;
//	else //不是闰年，返回0
//		return false;
//}
//
//
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//
//	//判断year是否为闰年 - 函数实现
//	if (is_leap_year(year))
//		printf("闰年\n");
//	else
//		printf("不是闰年\n");
//
//	return 0;
//}


/*-----------------------------程序2------------------------------*/

//return
// 
//#include <stdio.h>

//void test()
//{
//    int i = 0;
//    for (i = 0; i < 10; i++)
//    {
//        if (i == 5)
//            return;
//        printf("%d ", i);
//    }
//    
//    printf("结束\n");
//}
//
//int main()
//{
//    test();
//    return 0;
//}
//输出：0 1 2 3 4


//break
//#include <stdio.h>
//
//void test()
//{
//    int i = 0;
//    for (i = 0; i < 10; i++)
//    {
//        if (i == 5)
//            break;
//        printf("%d ", i);
//    }
//    //
//    printf("结束\n");
//}
//
//int main()
//{
//    test();
//    return 0;
//}
//输出：0 1 2 3 4 结束


/*-----------------------------程序3------------------------------*/

//#include <stdio.h>
//
//int test()
//{
//    int n = 0;
//    scanf("%d", &n);
//
//    if (n > 0)
//        return 1;
//    else
//        return -1;
//
//    //永远执行不到
//    printf("hehe\n");
//}
//
//int main()
//{
//    int r = test();
//    printf("%d\n", r);
//    return 0;
//}

