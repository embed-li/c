#include <stdio.h>

int main()
{
	int score = 0;
	printf("请输入成绩:");
	scanf("%d", &score);//& -- 取地址操作符，取出scode的地址
	printf("成绩是:%d\n", score);

	return 0;
}