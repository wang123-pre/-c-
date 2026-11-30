/*
 * 文件名：quick_sort.c
 * 考点：快速排序、分治、递归、基准值划分
 * 编译：gcc -std=c11 -Wall quick_sort.c -o quick_sort
 * 运行：./quick_sort
 *
 * 思路：
 *   1. 选一个基准值 pivot；
 *   2. 把比它小的放左边，比它大的放右边；
 *   3. 对左右两部分分别递归排序。
 */
#include <stdio.h>

/* 划分函数：返回基准值最终所在的下标 */
int partition(int a[], int low, int high) {
    int pivot = a[low];   /* 以第一个元素为基准 */

    while (low < high) {
        /* 从右往左找第一个小于 pivot 的元素 */
        while (low < high && a[high] >= pivot) {
            high--;
        }
        a[low] = a[high];

        /* 从左往右找第一个大于 pivot 的元素 */
        while (low < high && a[low] <= pivot) {
            low++;
        }
        a[high] = a[low];
    }

    a[low] = pivot;
    return low;
}

void quick_sort(int a[], int low, int high) {
    if (low >= high) {
        return;   /* 区间只剩 0 或 1 个元素，不用排 */
    }

    int mid = partition(a, low, high);
    quick_sort(a, low, mid - 1);    /* 排左半部分 */
    quick_sort(a, mid + 1, high);   /* 排右半部分 */
}

int main(void) {
    int a[] = {10, 7, 8, 9, 1, 5};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("排序前：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    quick_sort(a, 0, n - 1);

    printf("排序后：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    return 0;
}