/*
 * 文件名：string_sort.c
 * 考点：字符串数组、strcmp 比较、strcpy 交换、冒泡排序
 * 编译：gcc -std=c11 -Wall string_sort.c -o string_sort
 * 运行：./string_sort
 *
 * 注意：字符串不能直接用 = 赋值、不能用 > < 比较，
 *       必须用 strcmp 比较、用 strcpy 复制。
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char names[5][20] = {"Zhang San", "Li Si", "Alice", "Bob", "Chen Wu"};
    int n = 5;

    printf("排序前：\n");
    for (int i = 0; i < n; i++) {
        printf("  %s\n", names[i]);
    }

    /* 冒泡排序：按字典序从小到大 */
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {
                char temp[20];
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }

    printf("\n排序后：\n");
    for (int i = 0; i < n; i++) {
        printf("  %s\n", names[i]);
    }

    return 0;
}