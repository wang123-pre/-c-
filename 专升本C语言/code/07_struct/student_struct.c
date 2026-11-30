/*
 * 文件名：student_struct.c
 * 考点：结构体定义、结构体数组、成员访问、按成员排序
 * 编译：gcc -std=c11 -Wall student_struct.c -o student_struct
 * 运行：./student_struct
 */
#include <stdio.h>

/* 定义学生类型：结构体可以把不同类型的数据打包在一起 */
typedef struct {
    int id;
    char name[20];
    int score;
} Student;

int main(void) {
    Student students[] = {
        {1001, "Zhang", 88},
        {1002, "Li",    92},
        {1003, "Wang",  76},
        {1004, "Zhao",  95},
        {1005, "Chen",  61}
    };
    int n = (int)(sizeof(students) / sizeof(students[0]));

    printf("学号\t姓名\t成绩\n");
    int sum = 0;
    for (int i = 0; i < n; i++) {
        printf("%d\t%-6s\t%d\n", students[i].id, students[i].name, students[i].score);
        sum += students[i].score;
    }
    printf("平均分：%.2f\n\n", (double)sum / n);

    /* 按成绩从高到低排序：交换的是整个结构体 */
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (students[j].score < students[j + 1].score) {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    printf("按成绩从高到低：\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%-6s\t%d\n", students[i].id, students[i].name, students[i].score);
    }

    /* 查找最高分学生 */
    printf("\n最高分：%s（%d 分）\n", students[0].name, students[0].score);

    return 0;
}