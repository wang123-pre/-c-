/*
 * 文件名：swap.c
 * 考点：值传递 vs 地址传递、指针作为函数参数
 * 编译：gcc -std=c11 -Wall swap.c -o swap
 * 运行：./swap
 *
 * 结论：C 语言函数参数是“值传递”。
 *       传变量本身，函数里交换的只是副本；
 *       传变量地址，函数里才能改到外面的变量。
 */
#include <stdio.h>

/* 错误示范：只交换了副本，main 里的 a、b 不受影响 */
void swap_wrong(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

/* 正确示范：通过指针找到原来的变量 */
void swap_ok(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x = 3, y = 8;

    printf("交换前：x = %d，y = %d\n", x, y);

    swap_wrong(x, y);
    printf("值传递后：x = %d，y = %d（没有变化）\n", x, y);

    swap_ok(&x, &y);
    printf("地址传递后：x = %d，y = %d（交换成功）\n", x, y);

    return 0;
}