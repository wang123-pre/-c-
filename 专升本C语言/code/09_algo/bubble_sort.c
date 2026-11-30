/*
 * 文件名：bubble_sort.c
 * 考点：冒泡排序、相邻元素交换、优化（提前结束）
 * 编译：gcc -std=c11 -Wall bubble_sort.c -o bubble_sort
 * 运行：./bubble_sort
 *
 * 每一轮把当前最大的数“冒”到末尾；如果某一轮没有发生交换，
 * 说明已经有序，可以提前结束。
 */
#include <stdio.h>

int main(void) {
    int a[] = {64, 34, 25, 12, 22, 11, 90};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("排序前：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    int swaps = 0;

    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;

        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swaps++;
                swapped = 1;
            }
        }

        if (!swapped) {
            break;   /* 本轮没有交换，数组已经有序 */
        }
    }

    printf("排序后：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n共交换 %d 次\n", swaps);

    return 0;
}