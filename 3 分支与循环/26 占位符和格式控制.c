/*-----程序1-----*/
//#include <stdio.h>
//
//int main()
//{
//	//int和char(ascii码值)
//	int i1 = -16;
//	printf("%d\n", i1);//-16
//
//	//unsigned int
//	unsigned int ui2 = 16;
//	printf("%u\n", ui2);//16
//	printf("%o\n", ui2);//20
//	printf("%x\n\n", ui2);//10
//
//	//short
//	short s1 = -17;
//	printf("%hd\n", s1);//-17
//
//	//unsigned short
//	unsigned short us2 = 17;
//	printf("%hu\n", us2);//17
//	printf("%ho\n", us2);//21
//	printf("%hx\n\n", us2);//11
//
//
//	//long
//	long l1 = -18;
//	printf("%ld\n", l1);//-18
//
//	//unsigned long
//	unsigned long ul2 = 18;
//	printf("%lu\n", ul2);//18
//	printf("%lo\n", ul2);//22
//	printf("%lx\n\n", ul2);//12
//
//	//long long
//	long long ll1 = -19;
//	printf("%lld\n", ll1);//-19
//
//	//unsigned long long
//	unsigned long long ull2 = 19;
//	printf("%llu\n", ull2);//19
//	printf("%llo\n", ull2);//23
//	printf("%llx\n", ull2);//13
//
//	//float/double
//	float f = 1.23;
//	double d = 1.24;
//	printf("%f\n", f);//1.230000
//	printf("%f\n", d);//1.240000
//	printf("%lf\n", f);//1.230000
//	printf("%lf\n", d);//1.240000
//
//	return 0;
//}

/*-----程序2-----*/
//#include <stdio.h>
//
//int main()
//{
//	//float/double
//	float f = 1.23;
//	double d = 1.24;
//	printf("%f\n", f);//1.230000
//	printf("%f\n", d);//1.240000
//	printf("%lf\n", f);//1.230000
//	printf("%lf\n", d);//1.240000
//
//	return 0;
//}

/*-----程序3-----*/
//#include <stdio.h>
//
//int main()
//{	
//	float k = 123456789.1234;
//
//	//十进制科学计数法
//	printf("%e\n", k);//1.234568e+08
//	printf("%E\n", k);//1.234568E+08
//
//	//十六进制科学计数法
//	printf("%a\n", k);//0x1.d6f3460000000p+26
//	printf("%A\n", k);//0X1.D6F3460000000P+26
//
//	//6位有效数字科学计数法
//	printf("%g\n", k);//1.23457e+08
//	printf("%G\n", k);//1.23457e+08
//
//	return 0;
//}

/*-----程序4-----*/
//#include <stdio.h>
//
//int main()
//{
//	//右对齐
//	printf("%5d\n", 123);//  123
//
//	//右对齐，超过指定宽度，原样输出
//	printf("%5d\n", 123456);//123456
//
//	//左对齐(加负号)
//	printf("%-5dxxx\n", 123);//123  xxx
//
//	//字符串也可控制
//	printf("%5s\n", "abc");//  abc
//
//	//小数点也算1位
//	printf("%10f", 1.23);//  1.230000
//
//	return 0;
//}

/*-----程序5-----*/
//#include <stdio.h>
//
//int main()
//{
//	printf("%10.4f", 1.23);//    1.2300
//
//	return 0;
//}

/*-----程序6-----*/
//#include <stdio.h>
//
//int main()
//{
//	printf("%+d\n", 10);//+10
//	printf("%+d", -10);//-10
//
//	return 0;
//}

/*-----程序7-----*/
//#include <stdio.h>
//
//int main()
//{
//	printf("%.3s", "abcde");//abc
//
//	return 0;
//}

/*-----程序8-----*/
//#include <stdio.h>
//
//int main()
//{
//	printf("%*.*f", 10, 2, 1.2345);//      1.23
//
//	return 0;
//}