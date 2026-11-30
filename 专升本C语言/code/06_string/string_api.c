/*
 * 文件名：string_api.c
 * 考点：字符数组、字符串结束标志 '\0'、strlen / strcpy / strcat / strcmp / strchr
 * 编译：gcc -std=c11 -Wall string_api.c -o string_api
 * 运行：./string_api
 *
 * 字符串必须以 '\0' 结尾，所有字符串函数都靠它判断在哪里结束。
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[40] = "Hello";
    char s2[] = "C Language";

    printf("s1 = %s，长度 = %d\n", s1, (int)strlen(s1));
    printf("s2 = %s，长度 = %d\n", s2, (int)strlen(s2));

    /* 拼接：把 s2 接到 s1 末尾，s1 必须足够大 */
    strcat(s1, " ");
    strcat(s1, s2);
    printf("拼接后 s1 = %s，长度 = %d\n", s1, (int)strlen(s1));

    /* 复制：连同 '\0' 一起复制 */
    char copy[40];
    strcpy(copy, s1);
    printf("复制后 copy = %s\n", copy);

    /* 比较：按字典序，返回值只看正负，不一定是 ±1 */
    int cmp1 = strcmp("apple", "banana");
    int cmp2 = strcmp("banana", "apple");
    int cmp3 = strcmp("apple", "apple");
    printf("apple 与 banana：%s\n", cmp1 < 0 ? "apple 在前" : "banana 在前");
    printf("banana 与 apple：%s\n", cmp2 > 0 ? "banana 在后" : "apple 在后");
    printf("apple 与 apple：%s\n", cmp3 == 0 ? "相等" : "不相等");

    /* 查找字符：返回指向第一次出现位置的指针，找不到返回 NULL */
    char *pos = strchr(s1, 'L');
    if (pos != NULL) {
        printf("找到 'L'，下标 = %d，从它开始的字符串：%s\n",
               (int)(pos - s1), pos);
    } else {
        printf("没有找到 'L'\n");
    }

    /* 查找子串 */
    char *sub = strstr(s1, "Language");
    if (sub != NULL) {
        printf("找到子串 \"Language\"，下标 = %d\n", (int)(sub - s1));
    }

    /* sizeof 是数组总大小，strlen 是有效字符个数（不含 '\0'） */
    printf("sizeof(s1) = %d，strlen(s1) = %d\n",
           (int)sizeof(s1), (int)strlen(s1));

    return 0;
}