#define _CRT_SECURE_NO_WARNINGS
/*-----程序1-----*/

//(1) break
//#include <stdio.h>
//
//int main()
//{
//    //1~10的值
//    int i = 1;
//    while (i <= 10)
//    {
//        if (i == 5)
//            break;
//        printf("%d ", i);
//        i++;//++i;
//    }
//    return 0;
//}
//输出：1 2 3 4

//(2) continue
//#include <stdio.h>
//
//int main()
//{
//    //1~10的值
//    int i = 1;
//    while (i <= 10)
//    {
//        if (i == 5)
//            continue;
//        printf("%d ", i);
//        i++;//++i;
//    }
//    return 0;
//}
//输出：1 2 3 4

//(3) i++放前面
//#include <stdio.h>
//
//int main()
//{
//    //1~10的值
//    int i = 1;
//
//    while (i <= 10)
//    {
//        i++;
//        if (i == 5)
//            continue;
//        printf("%d ", i);
//    }
//
//    return 0;
//}
//输出：2 3 4 6 7 8 9 10 11


/*-----程序2-----*/
//(1) break
//#include <stdio.h>
//
//int main()
//{
//    int i = 1;
//
//    for (i = 1; i <= 10; i++)
//    {
//        if (i == 5)
//            break;
//        printf("%d ", i);
//    }
//
//    return 0;
//}

//(2) continue
//#include <stdio.h>

//int main()
//{
//    int i = 1;
//
//    for (i = 1; i <= 10; i++)
//    {
//        if (i == 5)
//            continue;
//        printf("%d ", i);
//    }
//
//    return 0;
//}
//输出：1 2 3 4 6 7 8 9 10

//(3) continue:i++放打印后面
//#include <stdio.h>
//int main()
//{
//    int i = 1;
//
//    for (i = 1; i <= 10; )
//    {
//        if (i == 5)
//            continue;
//        printf("%d ", i);
//        i++;
//    }
//
//    return 0;
//}


/*-----程序3-----*/
//(1) break
//#include <stdio.h>
//
//int main()
//{
//    int i = 1;
//
//    do
//    {
//        if (i == 5)
//            break;
//        printf("%d ", i);
//        i = i + 1;
//    } while (i <= 10);
//
//    return 0;
//}
////输出：1 2 3 4

//(2) continue
//#include <stdio.h>
//
//int main()
//{
//    int i = 1;
//
//    do
//    {
//        if (i == 5)
//            continue;
//        printf("%d ", i);
//        i = i + 1;
//    } while (i <= 10);
//
//    return 0;
//}
//输出：1 2 3 4


