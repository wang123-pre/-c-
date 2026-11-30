/*
 * 文件名：struct_pointer.c
 * 考点：结构体指针、-> 运算符、结构体传参
 * 编译：gcc -std=c11 -Wall struct_pointer.c -o struct_pointer
 * 运行：./struct_pointer
 *
 * 结论：
 *   用结构体变量访问成员用  student.score
 *   用结构体指针访问成员用 student->score，等价于 (*student).score
 *   传结构体指针可以避免复制整个结构体，也能在函数里修改原数据。
 */
#include <stdio.h>

typedef struct {
    int id;
    char name[20];
    double score;
} Student;

/* 只读打印：const 表示函数内不修改原数据 */
void print_student(const Student *s) {
    printf("学号：%d，姓名：%s，成绩：%.1f\n", s->id, s->name, s->score);
}

/* 需要修改原数据，所以传指针 */
void add_bonus(Student *s, double bonus) {
    s->score += bonus;
}

int main(void) {
    Student stu = {1001, "Zhang", 82.5};
    Student *p = &stu;

    printf("修改前：\n");
    print_student(p);

    /* 两种写法完全等价 */
    printf("p->name = %s，(*p).name = %s\n", p->name, (*p).name);

    add_bonus(&stu, 8.0);

    printf("加 8 分后：\n");
    print_student(p);

    /* 指针遍历结构体数组 */
    Student list[2] = {
        {1002, "Li", 90.0},
        {1003, "Wang", 77.5}
    };
    Student *q = list;
    printf("\n结构体数组遍历：\n");
    for (int i = 0; i < 2; i++) {
        print_student(q + i);
    }

    return 0;
}