/*
 * 文件名：type_convert.c
 * 考点：自动类型转换、强制类型转换、浮点数精度、字符与整数互转
 * 编译：gcc -std=c11 -Wall type_convert.c -o type_convert
 * 运行：./type_convert
 */
#include <stdio.h>

int main(void) {
    int a = 5, b = 2;

    /* 坑：先算整数除法，再把 2 转成 double，结果还是 2.0 */
    double wrong = a / b;
    /* 正确：先强制转换，再相除 */
    double right = (double)a / b;
    printf("a / b        = %.1f（整数除法）\n", wrong);
    printf("(double)a / b = %.1f\n", right);

    /* 浮点数转整数：直接截断小数部分，不四舍五入 */
    double pi = 3.14159;
    printf("(int)3.14159 = %d\n", (int)pi);

    /* 字符本质上是整数（ASCII 码） */
    char ch = 'A';
    printf("'A' 的 ASCII 码 = %d\n", ch);
    printf("'A' + 1 对应的字符 = %c\n", ch + 1);

    /* 大写转小写：'a' - 'A' = 32 */
    char lower = (char)(ch + ('a' - 'A'));
    printf("'A' 转小写 = %c\n", lower);

    /* 浮点数精度问题：0.1 + 0.2 并不精确等于 0.3 */
    double s = 0.1 + 0.2;
    printf("0.1 + 0.2 = %.17f\n", s);
    printf("是否等于 0.3：%s\n", (s == 0.3) ? "是" : "否（浮点数不能直接用 == 比较）");

    /* 整数赋给浮点数会自动转换 */
    double avg = 7 / 2.0;
    printf("7 / 2.0 = %.1f\n", avg);

    return 0;
}