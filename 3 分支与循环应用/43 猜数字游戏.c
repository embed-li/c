#define _CRT_SECURE_NO_WARNINGS
/*-----程序1-----*/
//不限次数
//#include <stdio.h>
//#include <math.h>
//#include <stdlib.h>
//#include <string.h>
//#include <time.h>
//
//void game()
//{
//	int guess = 0;
//
//	//1. 生成一个随机数
//	int r = rand() % 100 + 1;
//	//printf("%d\n", r);//可打印具体值
//	
//    //2. 猜数字
//	while (1)
//	{
//		printf("请猜数字：");
//		scanf("%d", &guess);
//
//		if (guess > r)
//		{
//			printf("猜大了\n");
//		}
//		else if (guess < r)
//		{
//			printf("猜小了\n");
//		}
//		else
//		{
//			printf("恭喜你，猜对了\n");
//			break;
//		}
//	}
//}
//
//int main()
//{
//    int input = 0;
//    srand((unsigned int)time(NULL));
//
//    do
//    {
//        printf("------------------------\n");
//        printf("------ 1. play ------\n");
//        printf("------ 0. exit ------\n");
//        printf("------------------------\n");
//        printf("请选择：");
//
//        scanf("%d", &input);
//
//        switch (input)
//        {
//            case 1:
//                game();
//                break;
//            case 0:
//                printf("退出游戏\n");
//                break;
//            default:
//                printf("选择错误，重新选择\n");
//                break;
//        }
//    } while (input);
//
//    return 0;
//}
//



/*-----程序2-----*/
//限定5次机会
//#include <stdio.h>
//#include <math.h>
//#include <stdlib.h>
//#include <string.h>
//#include <time.h>
//
//void game()
//{
//    int r = rand() % 100 + 1;
//    int guess = 0;
//    int count = 5;
//
//    while (count)
//    {
//        printf("\n你还有%d次机会\n", count);
//        printf("请猜数字:");
//
//        scanf("%d", &guess);
//
//        if (guess < r)
//        {
//            printf("猜小了\n");
//        }
//        else if (guess > r)
//        {
//            printf("猜大了\n");
//        }
//        else
//        {
//            printf("恭喜你，猜对了\n");
//            break;
//        }
//
//        count--;
//    }
//
//    //退出循环：①猜对了，②count=0
//    if (count == 0)
//    {
//        printf("你失败了，正确值是:%d\n", r);
//    }
//}
//
//int main()
//{
//    int input = 0;
//    srand((unsigned int)time(NULL));
//
//    do
//    {
//        printf("------------------------\n");
//        printf("------ 1. play ------\n");
//        printf("------ 0. exit ------\n");
//        printf("------------------------\n");
//        printf("请选择：");
//
//        scanf("%d", &input);
//
//        switch (input)
//        {
//            case 1:
//                game();
//                break;
//            case 0:
//                printf("退出游戏\n");
//                break;
//            default:
//                printf("选择错误，重新选择\n");
//                break;
//        }
//    } while (input);
//
//    return 0;
//}


/*-----程序2-----*/
//统计本局游戏耗时
//#include <stdio.h>
//#include <math.h>
//#include <stdlib.h>
//#include <string.h>
//#include <time.h>
//
//void game()
//{
//	time_t start = time(NULL);
//	int guess = 0;
//
//	//1. 生成一个随机数
//	int r = rand() % 100 + 1;
//	//printf("%d\n", r);
//	
//	//2. 猜数字
//	int count = 5;
//	while (count)
//	{
//		printf("你还有%d次机会\n", count);
//		printf("请猜数字:");
//
//		scanf("%d", &guess);
//
//		if (guess > r)
//		{
//			printf("猜大了\n");
//		}
//		else if (guess < r)
//		{
//			printf("猜小了\n");
//		}
//		else
//		{
//			printf("恭喜你，猜对了\n");
//			break;
//		}
//		count--;
//	}
//
//	if (count == 0)
//	{
//		printf("很遗憾，5次机会使用完，游戏结束\n");
//	}
//
//	time_t end = time(NULL);
//	printf("本次游戏用时: %ld秒\n", end - start);
//}
//
//int main()
//{
//	int input = 0;
//	srand((unsigned int)time(NULL));
//	do
//	{
//		printf("-----------------------\n");
//		printf("-----   1. play    ----\n");
//		printf("-----   0. eixt    ----\n");
//		printf("-----------------------\n");
//		printf("请选择:");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			game();//玩游戏的函数
//			break;
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("选择错误，重新选择\n");
//			break;
//		}
//	} while (input);
//
//	return 0;
//}



