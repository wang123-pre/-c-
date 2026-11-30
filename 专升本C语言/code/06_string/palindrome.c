/*
 * 文件名：palindrome.c
 * 考点：双指针、字符串回文判断、strlen
 * 编译：gcc -std=c11 -Wall palindrome.c -o palindrome
 * 运行：./palindrome
 *
 * 思路：left 指向开头，right 指向结尾，向中间靠拢，
 *       任意一对字符不相等就不是回文。
 */
#include <stdio.h>
#include <string.h>

int is_palindrome(const char *s) {
    int left = 0;
    int right = (int)strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            return 0;   /* 只要有一对不相等，立刻否定 */
        }
        left++;
        right--;
    }
    return 1;
}

int main(void) {
    const char *words[] = {"level", "noon", "hello", "abcba", "C"};
    int n = (int)(sizeof(words) / sizeof(words[0]));

    for (int i = 0; i < n; i++) {
        printf("%-8s -> %s\n", words[i],
               is_palindrome(words[i]) ? "是回文" : "不是回文");
    }

    return 0;
}