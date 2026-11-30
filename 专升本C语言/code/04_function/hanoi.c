/*
 * 文件名：hanoi.c
 * 考点：递归、递归出口、递归调用过程、汉诺塔
 * 编译：gcc -std=c11 -Wall hanoi.c -o hanoi
 * 运行：./hanoi
 *
 * 规则：每次只能移动一个盘子，大盘不能压在小盘上。
 * 思路：先把 n-1 个盘子从 A 借助 C 移到 B，
 *       把最大的盘子从 A 移到 C，
 *       再把 n-1 个盘子从 B 借助 A 移到 C。
 */
#include <stdio.h>

/* count 用指针传入，这样递归过程中所有层共用同一个计数器 */
void hanoi(int n, char from, char aux, char to, int *count) {
    if (n == 1) {
        (*count)++;
        printf("第 %2d 步：%c -> %c\n", *count, from, to);
        return;
    }

    hanoi(n - 1, from, to, aux, count);   /* 上面 n-1 个移到辅助柱 */
    (*count)++;
    printf("第 %2d 步：%c -> %c\n", *count, from, to);  /* 最大盘移到目标柱 */
    hanoi(n - 1, aux, from, to, count);   /* 辅助柱上的 n-1 个移到目标柱 */
}

int main(void) {
    int n = 3;
    int count = 0;

    printf("%d 层汉诺塔的移动步骤：\n", n);
    hanoi(n, 'A', 'B', 'C', &count);
    printf("共需要 %d 步，公式为 2^n - 1 = %d\n", count, (1 << n) - 1);

    return 0;
}