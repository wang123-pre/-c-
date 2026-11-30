/*
 * 文件名：dynamic_array.c
 * 考点：malloc / realloc / free、动态内存、内存泄漏
 * 编译：gcc -std=c11 -Wall dynamic_array.c -o dynamic_array
 * 运行：./dynamic_array
 *
 * 规则：
 *   1. malloc 返回 void *，失败时返回 NULL，使用前必须检查；
 *   2. 用完必须 free，否则内存泄漏；
 *   3. free 之后把指针置为 NULL，避免野指针。
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 5;

    /* 申请能存放 5 个 int 的内存 */
    int *arr = (int *)malloc((size_t)n * sizeof(int));
    if (arr == NULL) {
        printf("内存申请失败\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * (i + 1);   /* 存入 1、4、9、16、25 */
    }

    printf("初始 %d 个元素：", n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* 空间不够，扩容到 8 个元素；realloc 会保留原来的数据 */
    int new_n = 8;
    int *bigger = (int *)realloc(arr, (size_t)new_n * sizeof(int));
    if (bigger == NULL) {
        printf("扩容失败，原内存仍然有效\n");
        free(arr);
        return 1;
    }
    arr = bigger;

    for (int i = n; i < new_n; i++) {
        arr[i] = (i + 1) * (i + 1);
    }

    printf("扩容后 %d 个元素：", new_n);
    int sum = 0;
    for (int i = 0; i < new_n; i++) {
        printf("%d ", arr[i]);
        sum += arr[i];
    }
    printf("\n总和：%d\n", sum);

    free(arr);
    arr = NULL;   /* 防止后面误用 */

    printf("内存已释放\n");

    return 0;
}