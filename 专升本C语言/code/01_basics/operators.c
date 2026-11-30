/*
 * 文件名：operators.c
 * 考点：算术运算符、整数除法、取模、自增自减、运算符优先级
 * 编译：gcc -std=c11 -Wall operators.c -o operators
 * 运行：./operators
 */
#include <stdio.h>

int main(void) {
    int a = 7, b = 2;

    /* 两个整数相除，结果仍然是整数，小数部分直接丢掉 */
    printf("7 / 2   = %d\n", a / b);
    printf("7 %% 2   = %d\n", a % b);

    /* C99 起，除法向 0 取整，取模结果的符号与被除数相同 */
    printf("-7 / 2  = %d\n", -7 / 2);
    printf("-7 %% 2  = %d\n", -7 % 2);

    /* 想得到小数，必须先把其中一个操作数变成浮点数 */
    printf("(double)7 / 2 = %.2f\n", (double)a / b);

    /* 自增：i++ 先取值再加一，++i 先加一再取值 */
    int i = 5;
    int old = i++;
    printf("i++ 之后：old = %d，i = %d\n", old, i);

    int j = 5;
    int now = ++j;
    printf("++j 之后：now = %d，j = %d\n", now, j);

    /* 优先级：先乘除后加减，括号最优先 */
    printf("2 + 3 * 4   = %d\n", 2 + 3 * 4);
    printf("(2 + 3) * 4 = %d\n", (2 + 3) * 4);

    /* 关系运算和逻辑运算的结果只有 0（假）和 1（真） */
    printf("5 > 3       = %d\n", 5 > 3);
    printf("5 > 3 && 2 > 1 = %d\n", 5 > 3 && 2 > 1);
    printf("!0          = %d\n", !0);

    /* 复合赋值：a += 3 等价于 a = a + 3 */
    int sum = 10;
    sum += 5;
    sum *= 2;
    printf("sum = %d\n", sum);

    return 0;
}