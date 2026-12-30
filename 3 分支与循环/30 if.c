#define _CRT_SECURE_NO_WARNINGS
/*-----程序1-----*/
//#include <stdio.h>
 
//int main()
//{
//	int num = 0;
//
//	//输入
//	scanf("%d", &num);
//
//	//判断
//	if (num % 2 == 1)//== 是用来判断是否相等
//		printf("奇数\n");
//
//	return 0;
//}

/*-----程序2-----*/
//#include <stdio.h>
//
//int main()
//{
//	int age = 0;
//
//	//输入
//	scanf("%d", &age);
//
//	//判断
//	if (age >= 18)
//		printf("成年\n");
//	else
//		printf("未成年\n");
//
//	return 0;
//}

/*-----程序3-----*/
//#include <stdio.h>
//
//int main()
//{
//    int age = 0;
//    scanf("%d", &age);
//
//    if (age >= 18)
//    {
//        printf("成年了\n");
//        printf("可以谈恋爱了\n");
//    }
//    else
//    {
//        printf("未成年\n");
//        printf("好好学习\n");
//    }
//    return 0;
//}



/*-----程序4-----*/
//#include <stdio.h>

//嵌套写法
//int main()
//{
//    int age = 0;
//    scanf("%d", &age);
//    if (age < 18)
//        printf("少年\n");
//    else
//    {
//        if (age <= 44)
//            printf("青年\n");
//        else
//        {
//            if (age <= 59)
//                printf("中年\n");
//            else
//            {
//                if (age < 89)
//                    printf("老年\n");
//            }
//        }
//    }
//    return 0;
//}


//else if写法
//int main()
//{
//	int age = 0;
//	scanf("%d", &age);
//	if (age < 18)
//		printf("少年\n");
//	else if (age <= 44) //18-44
//		printf("青年\n");
//	else if (age <= 59)//45-59
//		printf("中年\n");
//	else if (age <= 89)
//		printf("老年\n");
//	else
//		printf("老寿星\n");
//
//	return 0;
//}

/*-----程序5-----*/
//#include <stdio.h>
//
//int main()
//{
//    int a = 0;
//    int b = 2;
//    if (a == 1)
//    {
//        if (b == 2)
//            printf("hehe\n");
//    }
//    else
//    {
//        printf("haha\n");//最终输出：haha
//    }
//    return 0;
//}

