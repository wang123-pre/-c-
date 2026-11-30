/*
 * 编程题 1 参考答案：输出 1—n 之间的素数，每行 5 个
 * 编译：gcc -std=c11 -Wall 01_prime.c -o 01_prime
 */
#include <stdio.h>

int main(void) {
    int n;

    printf("请输入 n：");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("输入无效\n");
        return 1;
    }

    int count = 0;   /* 素数总数，同时用于控制换行 */

    for (int i = 2; i <= n; i++) {
        int is_prime = 1;

        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }

        if (is_prime) {
            printf("%5d", i);
            count++;
            if (count % 5 == 0) {
                printf("\n");
            }
        }
    }

    /* 最后一行不满 5 个时补一个换行，让汇总单独占一行 */
    if (count % 5 != 0) {
        printf("\n");
    }
    printf("共 %d 个素数\n", count);

    return 0;
}