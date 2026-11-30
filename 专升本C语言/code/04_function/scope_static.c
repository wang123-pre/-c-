/*
 * 文件名：scope_static.c
 * 考点：局部变量、全局变量、static 静态局部变量、变量作用域与生命周期
 * 编译：gcc -std=c11 -Wall scope_static.c -o scope_static
 * 运行：./scope_static
 *
 * 结论：
 *   局部变量每次进函数都重新创建，函数结束就销毁；
 *   static 局部变量只初始化一次，函数结束后仍然保留值；
 *   全局变量整个程序都能访问。
 */
#include <stdio.h>

int global_count = 0;   /* 全局变量，默认初始化为 0 */

void counter(void) {
    int local = 0;          /* 普通局部变量，每次调用都从头开始 */
    static int stat = 0;    /* 静态局部变量，只初始化一次 */

    local++;
    stat++;
    global_count++;

    printf("第 %d 次调用：local = %d，stat = %d，global = %d\n",
           global_count, local, stat, global_count);
}

int main(void) {
    counter();
    counter();
    counter();

    /* 全局变量在 main 里也能直接访问 */
    printf("main 中读取 global_count = %d\n", global_count);

    return 0;
}