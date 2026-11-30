/*
 * 编程题 2 参考答案：输入 10 个整数，求最大值、最小值、总和、平均值
 * 编译：gcc -std=c11 -Wall 02_stats.c -o 02_stats
 */
#include <stdio.h>

int main(void) {
    int a[10];
    int sum = 0;

    printf("请输入 10 个整数：");
    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("输入无效\n");
            return 1;
        }
    }

    int max = a[0];
    int min = a[0];

    for (int i = 0; i < 10; i++) {
        sum += a[i];

        if (a[i] > max) {
            max = a[i];
        }
        if (a[i] < min) {
            min = a[i];
        }
    }

    printf("最大值：%d\n", max);
    printf("最小值：%d\n", min);
    printf("总和：%d\n", sum);
    printf("平均值：%.2f\n", (double)sum / 10);

    return 0;
}