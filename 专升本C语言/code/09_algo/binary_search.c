/*
 * 文件名：binary_search.c
 * 考点：二分查找、有序数组、mid 计算、循环边界
 * 编译：gcc -std=c11 -Wall binary_search.c -o binary_search
 * 运行：./binary_search
 *
 * 前提：数组必须有序。
 * 每次比较中间元素，排除一半区间，时间复杂度 O(log n)。
 */
#include <stdio.h>

/* 找到返回下标，找不到返回 -1；comparisons 记录比较次数 */
int binary_search(const int a[], int n, int target, int *comparisons) {
    int left = 0;
    int right = n - 1;
    *comparisons = 0;

    while (left <= right) {
        /* 写成 left + (right - left) / 2 可以避免 left + right 溢出 */
        int mid = left + (right - left) / 2;
        (*comparisons)++;

        if (a[mid] == target) {
            return mid;
        } else if (a[mid] < target) {
            left = mid + 1;    /* 目标在右半区 */
        } else {
            right = mid - 1;   /* 目标在左半区 */
        }
    }

    return -1;
}

int main(void) {
    int a[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("有序数组：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n\n");

    int targets[] = {23, 2, 91, 99};
    int m = (int)(sizeof(targets) / sizeof(targets[0]));

    for (int i = 0; i < m; i++) {
        int comparisons = 0;
        int index = binary_search(a, n, targets[i], &comparisons);

        if (index >= 0) {
            printf("查找 %-3d：找到，下标 %d（第 %d 个），比较 %d 次\n",
                   targets[i], index, index + 1, comparisons);
        } else {
            printf("查找 %-3d：未找到，比较 %d 次\n",
                   targets[i], comparisons);
        }
    }

    return 0;
}