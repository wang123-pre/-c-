/*
 * 编程题 6 参考答案：1—100 写入文件，再读回求和
 * 编译：gcc -std=c11 -Wall 06_file_sum.c -o 06_file_sum
 * 输出：总和：5050
 */
#include <stdio.h>

int main(void) {
    const char *filename = "numbers.txt";

    /* 写入 */
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("无法创建文件\n");
        return 1;
    }

    for (int i = 1; i <= 100; i++) {
        fprintf(fp, "%d ", i);
    }
    fclose(fp);

    /* 读回并求和 */
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("无法打开文件\n");
        return 1;
    }

    int x;
    int sum = 0;
    while (fscanf(fp, "%d", &x) == 1) {
        sum += x;
    }
    fclose(fp);

    printf("总和：%d\n", sum);

    remove(filename);

    return 0;
}