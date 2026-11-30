/*
 * 文件名：is_prime.c
 * 考点：函数封装、返回值、布尔思想、函数复用
 * 编译：gcc -std=c11 -Wall is_prime.c -o is_prime
 * 运行：./is_prime
 *
 * 把“判断素数”封装成函数后，主函数只负责调用，逻辑更清晰，
 * 这也是考试中“编写函数”类题目的标准写法。
 */
#include <stdio.h>

/* 返回 1 表示素数，返回 0 表示不是素数 */
int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    printf("1—50 中的素数：\n");

    int count = 0;
    for (int n = 1; n <= 50; n++) {
        if (is_prime(n)) {
            printf("%d ", n);
            count++;
        }
    }
    printf("\n共 %d 个\n", count);

    /* 用函数直接回答具体问题 */
    printf("97 是素数吗？%s\n", is_prime(97) ? "是" : "不是");
    printf("91 是素数吗？%s\n", is_prime(91) ? "是" : "不是");

    return 0;
}