/*
 * 文件名：data_types.c
 * 考点：基本数据类型、sizeof 运算符、取值范围、无符号数溢出
 * 编译：gcc -std=c11 -Wall data_types.c -o data_types
 * 运行：./data_types
 *
 * 说明：不同平台 int 一般是 4 字节，short 2 字节，long long 8 字节。
 *       long 在 Windows 上是 4 字节、Linux 上是 8 字节，所以这里不打印它。
 */
#include <stdio.h>
#include <limits.h>

int main(void) {
    printf("类型大小（字节）\n");
    printf("char      : %d\n", (int)sizeof(char));
    printf("short     : %d\n", (int)sizeof(short));
    printf("int       : %d\n", (int)sizeof(int));
    printf("long long : %d\n", (int)sizeof(long long));
    printf("float     : %d\n", (int)sizeof(float));
    printf("double    : %d\n", (int)sizeof(double));
    printf("\n");

    printf("int 的范围      : %d ~ %d\n", INT_MIN, INT_MAX);
    printf("unsigned 的范围 : 0 ~ %u\n", UINT_MAX);
    printf("short 的范围    : %d ~ %d\n", SHRT_MIN, SHRT_MAX);
    printf("\n");

    /* 无符号数减到 0 以下会“回绕”成最大值，这是常见坑 */
    unsigned char uc = 255;
    printf("unsigned char 255 + 1 = %d（按 256 取模）\n", (unsigned char)(uc + 1));

    unsigned int zero = 0;
    printf("unsigned int 0 - 1 = %u（回绕）\n", zero - 1);

    /* 小数默认是 double，想存 float 要加 f 后缀 */
    float f = 3.14f;
    double d = 3.14;
    printf("float 3.14  = %.10f\n", f);
    printf("double 3.14 = %.10f\n", d);

    return 0;
}