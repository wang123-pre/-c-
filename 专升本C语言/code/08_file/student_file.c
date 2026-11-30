/*
 * 文件名：student_file.c
 * 考点：fwrite / fread、二进制文件、结构体数组存取
 * 编译：gcc -std=c11 -Wall student_file.c -o student_file
 * 运行：./student_file
 *
 * 二进制文件用 "wb" / "rb" 打开，写入的是内存中的原始字节，
 * 用文本编辑器打开会看到乱码，但读写速度快、精度不丢失。
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    char name[20];
    int score;
} Student;

int main(void) {
    const char *filename = "students.dat";

    Student list[3] = {
        {1001, "Zhang", 88},
        {1002, "Li", 92},
        {1003, "Wang", 76}
    };

    /* 1. 把整个结构体数组写入二进制文件 */
    FILE *fp = fopen(filename, "wb");
    if (fp == NULL) {
        printf("无法创建文件\n");
        return 1;
    }

    size_t written = fwrite(list, sizeof(Student), 3, fp);
    fclose(fp);
    printf("已写入 %d 条学生记录\n", (int)written);

    /* 2. 从文件读回到另一个数组 */
    Student loaded[3];
    fp = fopen(filename, "rb");
    if (fp == NULL) {
        printf("无法打开文件\n");
        return 1;
    }

    size_t read_count = fread(loaded, sizeof(Student), 3, fp);
    fclose(fp);

    printf("已读取 %d 条学生记录：\n", (int)read_count);
    printf("学号\t姓名\t成绩\n");
    for (int i = 0; i < (int)read_count; i++) {
        printf("%d\t%-6s\t%d\n", loaded[i].id, loaded[i].name, loaded[i].score);
    }

    remove(filename);
    printf("演示文件已删除\n");

    return 0;
}