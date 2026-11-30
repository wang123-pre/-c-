/*
 * 文件名：hello.c
 * 考点：C 程序的基本结构、main 函数、printf 输出、转义字符
 * 编译：gcc -std=c11 -Wall hello.c -o hello
 * 运行：./hello
 *
 * 预期输出：
 *   Hello, C!
 *   专升本 C 语言，从今天开始。
 *   整数：100，浮点数：3.14，字符：A
 */
#include <stdio.h>

int main(void) {
    /* printf 用格式占位符输出不同类型的数据 */
    printf("Hello, C!\n");
    printf("专升本 C 语言，从今天开始。\n");
    printf("整数：%d，浮点数：%.2f，字符：%c\n", 100, 3.14159, 'A');

    /* \n 换行，\t 制表符，\\ 输出一个反斜杠 */
    printf("姓名\t语文\t数学\n");
    printf("小明\t90\t95\n");
    printf("路径：C:\\code\\c\n");

    return 0;   /* 返回 0 表示程序正常结束 */
}