/*
 * 文件名：string_impl.c
 * 考点：手写 strlen / strcpy / strcmp，指针遍历字符串
 * 编译：gcc -std=c11 -Wall string_impl.c -o string_impl
 * 运行：./string_impl
 *
 * 考试常考“编写函数实现字符串功能”，核心是找到 '\0'。
 */
#include <stdio.h>

/* 统计字符个数，不包含结尾的 '\0' */
int my_strlen(const char *s) {
    int len = 0;
    while (*s != '\0') {
        len++;
        s++;   /* 指针后移一个字符 */
    }
    return len;
}

/* 把 src 复制到 dest，返回 dest 首地址 */
char *my_strcpy(char *dest, const char *src) {
    char *start = dest;
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';   /* 千万别忘记结尾标志 */
    return start;
}

/* 按字典序比较：a > b 返回正数，a < b 返回负数，相等返回 0 */
int my_strcmp(const char *a, const char *b) {
    while (*a != '\0' && *a == *b) {
        a++;
        b++;
    }
    return (unsigned char)*a - (unsigned char)*b;
}

int main(void) {
    const char *text = "Hello";
    char buffer[20];

    printf("my_strlen(\"%s\") = %d\n", text, my_strlen(text));

    my_strcpy(buffer, text);
    printf("my_strcpy 之后 buffer = %s\n", buffer);

    printf("my_strcmp(\"abc\", \"abd\") = %d（负数表示 abc 小）\n",
           my_strcmp("abc", "abd"));
    printf("my_strcmp(\"same\", \"same\") = %d\n",
           my_strcmp("same", "same"));
    printf("my_strcmp(\"b\", \"a\") = %d（正数表示 b 大）\n",
           my_strcmp("b", "a"));

    return 0;
}