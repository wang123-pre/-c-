/*
 * 文件名：selection_sort.c
 * 考点：选择排序、记录最小下标、交换
 * 编译：gcc -std=c11 -Wall selection_sort.c -o selection_sort
 * 运行：./selection_sort
 *
 * 每一轮从未排序区间里找出最小值，放到未排序区间的第一位。
 */
#include <stdio.h>

int main(void) {
    int a[] = {29, 10, 14, 37, 13};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("排序前：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    for (int i = 0; i < n - 1; i++) {
        int min_index = i;

        /* 在 i 后面的元素中找最小值 */
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min_index]) {
                min_index = j;
            }
        }

        /* 最小值不在当前位置才交换 */
        if (min_index != i) {
            int temp = a[i];
            a[i] = a[min_index];
            a[min_index] = temp;
        }
    }

    printf("排序后：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    return 0;
}