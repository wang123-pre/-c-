/*
 * 文件名：reverse_array.c
 * 考点：数组元素交换、双下标法、就地逆置
 * 编译：gcc -std=c11 -Wall reverse_array.c -o reverse_array
 * 运行：./reverse_array
 *
 * 思路：第 i 个元素和第 n-1-i 个元素交换，循环到中间即可。
 */
#include <stdio.h>

int main(void) {
    int a[] = {1, 2, 3, 4, 5, 6, 7};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("逆置前：");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    /* 只需交换 n/2 次，写成 i < n 会把数组又换回原样 */
    for (int i = 0; i < n / 2; i++) {
        int temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
    }

    printf("逆置后：");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}