/*
 * 文件名：grade.c
 * 考点：if / else if / else 多分支、scanf 输入、输入合法性检查
 * 编译：gcc -std=c11 -Wall grade.c -o grade
 * 运行：./grade
 * 输入：87
 *
 * 预期输出：
 *   请输入成绩（0-100）：87
 *   成绩：87，等级：B
 */
#include <stdio.h>

int main(void) {
    int score;

    printf("请输入成绩（0-100）：");

    /* scanf 返回成功读入的数据个数，不等于 1 说明输入不是整数 */
    if (scanf("%d", &score) != 1) {
        printf("输入无效：请输入一个整数\n");
        return 1;
    }

    /* 先判断非法数据，再判断各分数段 */
    if (score < 0 || score > 100) {
        printf("成绩超出范围：%d\n", score);
    } else if (score >= 90) {
        printf("成绩：%d，等级：A\n", score);
    } else if (score >= 80) {
        printf("成绩：%d，等级：B\n", score);
    } else if (score >= 70) {
        printf("成绩：%d，等级：C\n", score);
    } else if (score >= 60) {
        printf("成绩：%d，等级：D\n", score);
    } else {
        printf("成绩：%d，等级：E（不及格）\n", score);
    }

    return 0;
}