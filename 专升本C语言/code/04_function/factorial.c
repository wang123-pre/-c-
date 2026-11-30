/*
 * 文件名：factorial.c
 * 考点：函数定义与调用、递归、循环实现、long long 防溢出
 * 编译：gcc -std=c11 -Wall factorial.c -o factorial
 * 运行：./factorial
 *
 * 注意：13! = 6227020800 已经超过 int 的最大值 2147483647，
 *       所以结果必须用 long long 保存。
 */
#include <stdio.h>

/* 循环写法：从 1 乘到 n */
long long factorial_iter(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

/* 递归写法：n! = n * (n-1)!，出口是 n <= 1 */
long long factorial_rec(int n) {
    if (n <= 1) {
        return 1;
    }
    return (long long)n * factorial_rec(n - 1);
}

int main(void) {
    for (int n = 1; n <= 10; n++) {
        printf("%2d!  循环：%-14lld 递归：%lld\n",
               n, factorial_iter(n), factorial_rec(n));
    }

    printf("\n15! = %lld\n", factorial_iter(15));
    printf("13! 已经超过 int 上限，必须用 long long 保存\n");

    return 0;
}