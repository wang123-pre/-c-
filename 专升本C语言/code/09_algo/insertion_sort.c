/*
 * 文件名：insertion_sort.c
 * 考点：插入排序、有序区扩展、元素后移
 * 编译：gcc -std=c11 -Wall insertion_sort.c -o insertion_sort
 * 运行：./insertion_sort
 *
 * 把数组分成“已排序”和“未排序”两部分，
 * 每次取未排序部分的第一个元素，插入到前面合适的位置。
 */
#include <stdio.h>

int main(void) {
    int a[] = {12, 11, 13, 5, 6};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("排序前：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    for (int i = 1; i < n; i++) {
        int key = a[i];   /* 当前要插入的元素 */
        int j = i - 1;

        /* 比 key 大的元素统一后移一位 */
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }

    printf("排序后：");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    return 0;
}