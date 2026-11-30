/*
 * 文件名：file_write_read.c
 * 考点：fopen / fclose、fprintf / fscanf、文本文件读写
 * 编译：gcc -std=c11 -Wall file_write_read.c -o file_write_read
 * 运行：./file_write_read
 *
 * 文件模式：
 *   "w" 只写，文件不存在就创建，存在就清空
 *   "r" 只读，文件必须存在
 *   "a" 追加写
 */
#include <stdio.h>

int main(void) {
    const char *filename = "demo.txt";

    /* 1. 写入 3 行数据 */
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("无法创建文件 %s\n", filename);
        return 1;
    }

    fprintf(fp, "%d %s %.1f\n", 1, "apple", 3.5);
    fprintf(fp, "%d %s %.1f\n", 2, "banana", 2.0);
    fprintf(fp, "%d %s %.1f\n", 3, "orange", 4.8);
    fclose(fp);

    printf("已写入 %s\n", filename);

    /* 2. 读回来并打印 */
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("无法打开文件 %s\n", filename);
        return 1;
    }

    printf("\n读取内容：\n");
    printf("编号\t名称\t价格\n");

    int id;
    char name[20];
    double price;
    int count = 0;

    /* fscanf 返回成功读入的数据个数，读到文件末尾会返回 EOF */
    while (fscanf(fp, "%d %s %lf", &id, name, &price) == 3) {
        printf("%d\t%s\t%.1f\n", id, name, price);
        count++;
    }
    fclose(fp);

    printf("共读取 %d 条记录\n", count);

    /* 删除演示文件，保持目录干净 */
    remove(filename);
    printf("演示文件已删除\n");

    return 0;
}