/*
 * 文件名：matrix_transpose.c
 * 考点：二维数组、矩阵转置、行列下标互换
 * 编译：gcc -std=c11 -Wall matrix_transpose.c -o matrix_transpose
 * 运行：./matrix_transpose
 *
 * 原矩阵 3 行 4 列，转置后 4 行 3 列：b[j][i] = a[i][j]。
 */
#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void) {
    int a[ROWS][COLS] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    int b[COLS][ROWS];

    /* 转置：行变列，列变行 */
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            b[j][i] = a[i][j];
        }
    }

    printf("原矩阵（%d 行 %d 列）：\n", ROWS, COLS);
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    printf("\n转置后（%d 行 %d 列）：\n", COLS, ROWS);
    for (int i = 0; i < COLS; i++) {
        for (int j = 0; j < ROWS; j++) {
            printf("%4d", b[i][j]);
        }
        printf("\n");
    }

    /* 求两条对角线元素之和（仅方阵有意义，这里用前 3 列演示） */
    int main_diag = 0;
    for (int i = 0; i < ROWS; i++) {
        main_diag += a[i][i];
    }
    printf("\n主对角线元素之和：%d\n", main_diag);

    return 0;
}