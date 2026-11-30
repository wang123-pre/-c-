/*
 * 文件名：calculator.c
 * 考点：switch 多分支、break 的作用、scanf 混合读取、除法除零判断
 * 编译：gcc -std=c11 -Wall calculator.c -o calculator
 * 运行：./calculator
 * 输入：6 * 7
 *
 * 预期输出：
 *   请输入算式（例如 6 * 7）：6 * 7
 *   6.00 * 7.00 = 42.00
 */
#include <stdio.h>

int main(void) {
    double a, b;
    char op;

    printf("请输入算式（例如 6 * 7）：");

    /* " %c" 前面的空格会跳过输入中的空白字符，避免读到空格 */
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("输入格式错误\n");
        return 1;
    }

    switch (op) {
        case '+':
            printf("%.2f + %.2f = %.2f\n", a, b, a + b);
            break;
        case '-':
            printf("%.2f - %.2f = %.2f\n", a, b, a - b);
            break;
        case '*':
            printf("%.2f * %.2f = %.2f\n", a, b, a * b);
            break;
        case '/':
            /* 除法必须先判断除数是否为 0 */
            if (b == 0.0) {
                printf("错误：除数不能为 0\n");
            } else {
                printf("%.2f / %.2f = %.2f\n", a, b, a / b);
            }
            break;
        default:
            printf("不支持的运算符：%c\n", op);
            break;
    }

    return 0;
}