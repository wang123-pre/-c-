/*
 * 文件名：fibonacci.c
 * 考点：数组递推、循环、斐波那契数列
 * 编译：gcc -std=c11 -Wall fibonacci.c -o fibonacci
 * 运行：./fibonacci
 *
 * 斐波那契数列：第 1、2 项为 1，从第 3 项起每项等于前两项之和。
 */
#include <stdio.h>

int main(void) {
    int f[20];

    f[0] = 1;
    f[1] = 1;
    for (int i = 2; i < 20; i++) {
        f[i] = f[i - 1] + f[i - 2];
    }

    printf("斐波那契数列前 20 项：\n");
    for (int i = 0; i < 20; i++) {
        printf("%6d", f[i]);
        /* 每输出 5 个数换一行 */
        if ((i + 1) % 5 == 0) {
            printf("\n");
        }
    }

    /* 求前 20 项之和 */
    int sum = 0;
    for (int i = 0; i < 20; i++) {
        sum += f[i];
    }
    printf("前 20 项之和：%d\n", sum);

    return 0;
}