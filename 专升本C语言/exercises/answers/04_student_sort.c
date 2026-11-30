/*
 * 编程题 4 参考答案：学生结构体数组按成绩从高到低排序
 * 编译：gcc -std=c11 -Wall 04_student_sort.c -o 04_student_sort
 * 输入示例：
 *   1001 Zhang 88
 *   1002 Li 92
 *   1003 Wang 76
 *   1004 Zhao 95
 *   1005 Chen 61
 */
#include <stdio.h>

typedef struct {
    int id;
    char name[20];
    int score;
} Student;

int main(void) {
    Student a[5];

    printf("请输入 5 个学生的信息（学号 姓名 成绩）：\n");
    for (int i = 0; i < 5; i++) {
        if (scanf("%d %19s %d", &a[i].id, a[i].name, &a[i].score) != 3) {
            printf("输入格式错误\n");
            return 1;
        }
    }

    /* 冒泡排序：按成绩从高到低，交换整个结构体 */
    for (int i = 0; i < 5 - 1; i++) {
        for (int j = 0; j < 5 - 1 - i; j++) {
            if (a[j].score < a[j + 1].score) {
                Student temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("\n按成绩从高到低：\n");
    printf("学号\t姓名\t成绩\n");
    for (int i = 0; i < 5; i++) {
        printf("%d\t%-8s\t%d\n", a[i].id, a[i].name, a[i].score);
    }

    return 0;
}