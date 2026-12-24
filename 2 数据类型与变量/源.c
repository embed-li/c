//
// limits.h
//
//      Copyright (c) Microsoft Corporation. All rights reserved.
//
// The C Standard Library <limits.h> header.
//
#pragma once          // 头文件保护，防止重复包含（现代写法）
#define _INC_LIMITS    // 老式保护宏，兼容旧代码

#include <vcruntime.h> // 引入微软VC运行时基础头文件，提供内部宏

#pragma warning(push) // 保存当前警告等级
#pragma warning(disable: _VCRUNTIME_DISABLED_WARNINGS) // 临时关闭指定警告

_CRT_BEGIN_C_HEADER  // 标记C语言外部链接开始（给C++混编用）

#define CHAR_BIT      8         // char类型占多少位，这里是8bit（1字节）
#define SCHAR_MIN   (-128)      // signed char 最小值
#define SCHAR_MAX     127      // signed char 最大值
#define UCHAR_MAX     0xff     // unsigned char 最大值，0xff = 255

#ifndef _CHAR_UNSIGNED         // 如果没有定义_CHAR_UNSIGNED
#define CHAR_MIN    SCHAR_MIN  // char默认当作有符号，最小值同signed char
#define CHAR_MAX    SCHAR_MAX  // char最大值同signed char
#else
#define CHAR_MIN    0          // char是无符号时，最小值为0
#define CHAR_MAX    UCHAR_MAX  // char最大值同unsigned char
#endif

#define MB_LEN_MAX    5         // 一个多字节字符最多占用的字节数
#define SHRT_MIN    (-32768)    // short（有符号短整型）最小值
#define SHRT_MAX      32767     // short 最大值
#define USHRT_MAX     0xffff    // unsigned short 最大值，0xffff = 65535

#define INT_MIN     (-2147483647 - 1) // int 最小值
#define INT_MAX       2147483647     // int 最大值
#define UINT_MAX      0xffffffff      // unsigned int 最大值

#define LONG_MIN    (-2147483647L - 1) // long 最小值（Windows下long是32位）
#define LONG_MAX      2147483647L      // long 最大值，L代表long字面量
#define ULONG_MAX     0xffffffffUL     // unsigned long 最大值，UL标识无符号long

#define LLONG_MAX     9223372036854775807i64        // long long 最大值
#define LLONG_MIN   (-9223372036854775807i64 - 1)   // long long 最小值
#define ULLONG_MAX    0xffffffffffffffffui64         // unsigned long long 最大值

#define _I8_MIN     (-127i8 - 1)    // MSVC扩展：8位有符号整型最小值
#define _I8_MAX       127i8         // MSVC扩展：8位有符号整型最大值
#define _UI8_MAX      0xffui8       // MSVC扩展：8位无符号整型最大值

#define _I16_MIN    (-32767i16 - 1) // MSVC扩展：16位有符号整型最小值
#define _I16_MAX      32767i16      // MSVC扩展：16位有符号整型最大值
#define _UI16_MAX     0xffffui16    // MSVC扩展：16位无符号整型最大值

#define _I32_MIN    (-2147483647i32 - 1) // MSVC扩展：32位有符号整型最小值
#define _I32_MAX      2147483647i32      // MSVC扩展：32位有符号整型最大值
#define _UI32_MAX     0xffffffffui32     // MSVC扩展：32位无符号整型最大值

#define _I64_MIN    (-9223372036854775807i64 - 1) // MSVC扩展：64位有符号整型最小值
#define _I64_MAX      9223372036854775807i64      // MSVC扩展：64位有符号整型最大值
#define _UI64_MAX     0xffffffffffffffffui64       // MSVC扩展：64位无符号整型最大值

#ifndef SIZE_MAX                // 如果还没有定义SIZE_MAX
    // size_t 的最大值，要和 stdint.h 保持一致
#ifdef _WIN64               // 64位Windows
#define SIZE_MAX 0xffffffffffffffffui64
#else                       // 32位Windows
#define SIZE_MAX 0xffffffffui32
#endif
#endif

#ifndef RSIZE_MAX
    #define RSIZE_MAX (SIZE_MAX >> 1) // 安全边界，_s安全函数使用的上限
#endif

    _CRT_END_C_HEADER   // 结束C语言链接声明

#pragma warning(pop) // 恢复之前保存的警告等级
