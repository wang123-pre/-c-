/*
 * 文件名：leap_year.c
 * 考点：逻辑运算符 && || !、if 嵌套、闰年判断
 * 编译：gcc -std=c11 -Wall leap_year.c -o leap_year
 * 运行：./leap_year
 *
 * 闰年规则：能被 4 整除但不能被 100 整除，或者能被 400 整除。
 */
#include <stdio.h>

int main(void) {
    int years[] = {1900, 2000, 2023, 2024, 2100, 2400};
    int count = (int)(sizeof(years) / sizeof(years[0]));

    printf("闰年判断结果：\n");
    for (int i = 0; i < count; i++) {
        int y = years[i];
        int is_leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);

        /* 三元运算符：条件 ? 真值 : 假值 */
        printf("%d 年：%s\n", y, is_leap ? "闰年（366 天）" : "平年（365 天）");
    }

    /* 统计 2000—2100 年之间的闰年个数 */
    int total = 0;
    for (int y = 2000; y <= 2100; y++) {
        if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
            total++;
        }
    }
    printf("2000—2100 年共有 %d 个闰年\n", total);

    return 0;
}