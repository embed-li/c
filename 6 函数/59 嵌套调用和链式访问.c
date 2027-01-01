#define _CRT_SECURE_NO_WARNINGS
/*------------------------程序1------------------------*/
//#include <stdio.h>
//#include <stdbool.h>
//
//bool is_leap_year(int y)
//{
//	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
//		return true;
//	else
//		return false;
//}
//
//int get_days_of_month(int y, int m)
//{
//	int days[] = {0, 31,28,31,30,31,30,31,31,30,31,30,31};
//	//            0  1  2  3
//	int d = days[m];
//
//	if (is_leap_year(y) && m == 2)//闰年的2月，d+=1
//		d += 1;
//
//	return d;
//}
//
//int main()
//{
//	int year = 0;
//	int month = 0;
//
//	scanf("%d%d", &year, &month);
//	//计算 year年，month月有多少天
//	
//	int day = get_days_of_month(year, month);
//	
//	printf("%d\n", day);
//
//	return 0;
//}

/*------------------------程序2------------------------*/
//#include <stdio.h>
//
//int main()
//{
//    printf("%d", printf("%d ", printf("%d ", 43)));
//    //43 3 2
//    return 0;
//}
//输出：43 3 2


