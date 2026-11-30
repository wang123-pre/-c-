/*
 * 编程题 3 参考答案：判断字符串是否为回文
 * 编译：gcc -std=c11 -Wall 03_palindrome.c -o 03_palindrome
 * 输入：level
 * 输出：Yes
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[100];

    printf("请输入字符串：");
    if (scanf("%99s", s) != 1) {
        printf("输入无效\n");
        return 1;
    }

    int left = 0;
    int right = (int)strlen(s) - 1;
    int is_palindrome = 1;

    while (left < right) {
        if (s[left] != s[right]) {
            is_palindrome = 0;
            break;
        }
        left++;
        right--;
    }

    printf("%s\n", is_palindrome ? "Yes" : "No");

    return 0;
}