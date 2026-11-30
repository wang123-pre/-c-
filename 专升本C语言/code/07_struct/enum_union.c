/*
 * 文件名：enum_union.c
 * 考点：枚举 enum、共用体 union、typedef
 * 编译：gcc -std=c11 -Wall enum_union.c -o enum_union
 * 运行：./enum_union
 *
 * 枚举：给一组整数起名字，默认从 0 开始，也可以手动指定。
 * 共用体：所有成员共用同一块内存，同一时刻只能保存一个成员的值，
 *         大小等于最大的成员。
 */
#include <stdio.h>

/* 枚举：值依次为 1、2、3、4、5、6、7 */
typedef enum {
    MON = 1, TUE, WED, THU, FRI, SAT, SUN
} Weekday;

/* 共用体：int、float、char[4] 共用 4 字节 */
typedef union {
    int i;
    float f;
    char bytes[4];
} Number;

int main(void) {
    /* 枚举本质上是整数，可以直接参与比较和运算 */
    Weekday today = WED;
    printf("MON = %d，WED = %d，SUN = %d\n", MON, today, SUN);

    if (today == WED) {
        printf("今天是星期三\n");
    }

    printf("\n枚举大小：%d 字节\n", (int)sizeof(Weekday));

    /* 共用体：给 i 赋值后再读 f，会得到按位解释后的结果 */
    Number num;
    num.i = 1065353216;   /* 这个整数在内存中的二进制正好是 1.0f */
    printf("共用体大小：%d 字节\n", (int)sizeof(Number));
    printf("num.i = %d\n", num.i);
    printf("同一块内存按 float 解释：num.f = %.1f\n", num.f);

    /* 再给 f 赋值，i 的内容就被覆盖了 */
    num.f = 3.5f;
    printf("覆盖后 num.f = %.1f\n", num.f);

    return 0;
}