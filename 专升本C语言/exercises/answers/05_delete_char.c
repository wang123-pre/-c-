/*
 * 编程题 5 参考答案：删除字符串中所有指定字符
 * 编译：gcc -std=c11 -Wall 05_delete_char.c -o 05_delete_char
 * 输入：banana a
 * 输出：bnn
 */
#include <stdio.h>

void delete_char(char s[], char c) {
    int j = 0;

    /* i 负责扫描，j 负责写入保留下来的字符 */
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != c) {
            s[j] = s[i];
            j++;
        }
    }

    s[j] = '\0';   /* 新的结束位置 */
}

int main(void) {
    char s[100];
    char c;

    printf("请输入字符串和要删除的字符（用空格隔开）：");
    if (scanf("%99s %c", s, &c) != 2) {   /* 空格会跳过空白，读到真正的字符 */
        printf("输入无效\n");
        return 1;
    }

    printf("删除前：%s\n", s);
    delete_char(s, c);
    printf("删除后：%s\n", s);

    return 0;
}