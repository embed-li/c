#define _CRT_SECURE_NO_WARNINGS

/*-----程序1-----*/
//形式1：向后
//#include <stdio.h>
//
//int main()
//{
//    printf("hehe\n");
//    goto next;
//    printf("haha\n");
//next:
//    printf("heihei\n");
//    return 0;
//}
//输出：
// hehe
// heihei

//形式2：向前
//#include <stdio.h>
//
//int main()
//{
//again:
//    printf("hehe\n");
//    printf("haha\n");
//    goto again;
//    return 0;
//}
//输出：
// hehe
// haha
//死循环


/*-----程序2-----*/
//#include <stdio.h>
//#include <math.h>
//#include <stdlib.h>
//#include <string.h>
//
////system 函数是用来执行系统命令的
//int main()
//{
//    //字符数组
//    char input[20] = { 0 };
//    system("shutdown -s -t 60");
//
//again:
//    printf("请注意，你的电脑在1分钟内关机，如果输入：我是猪，就取消关机\n");
//    scanf("%s", input);
//
//    //两个字符串比较相等使用strcmp
//    if (strcmp(input, "我是猪") == 0)
//    {
//        system("shutdown -a");
//        printf("你很乖，给你取消关机了\n");
//    }
//    else
//    {
//        goto again;
//    }
//
//    return 0;
//}


