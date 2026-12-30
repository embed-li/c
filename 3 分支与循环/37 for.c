#define _CRT_SECURE_NO_WARNINGS

/*-----程序1-----*/
//while写法
//#include <stdio.h>
//
//int main()
//{
//    int i = 1; //初始化
//    
//    while (i <= 10)//判断部分
//    {
//        printf("%d ", i); //
//        i += 3; //调整
//    }
//    return 0;
//}

//for写法
//#include <stdio.h>
//
//int main()
//{
//    int i = 0;
//    for (i = 1; i <= 10; i++)//初始化；判断；调整
//    {
//        printf("%d ", i);
//    }
//    return 0;
//}


/*-----程序2-----*/
//for写法
//#include <stdio.h>

//c99
//int main()
//{
//    //循环变量i定义放括号里，仅for循环内局部可用
//    for (int i = 1; i <= 10; i++)
//    {
//        printf("%d ", i);
//    }
//    return 0;
//}


/*-----程序3-----*/
//方法1
//#include <stdio.h>

//int main()
//{
//    int i = 0;
//    int sum = 0;
//
//    for (i = 1; i <= 100; i++)//产生100个数
//    {
//        if (i % 3 == 0)//判断i是否是3的倍数
//            sum += i;//求和
//    }
//
//    printf("%d\n", sum);
//
//    return 0;
//}

//方法2
//#include <stdio.h>
//
//int main()
//{
//    int i = 0;
//    int sum = 0;
//
//    for (i = 3; i <= 100; i += 3)
//    {
//        sum += i;
//    }
//
//    printf("%d\n", sum);
//
//    return 0;
//}

