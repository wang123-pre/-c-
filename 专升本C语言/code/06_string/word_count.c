/*
 * 文件名：word_count.c
 * 考点：字符数组遍历、状态标记、统计单词个数
 * 编译：gcc -std=c11 -Wall word_count.c -o word_count
 * 运行：./word_count
 *
 * 思路：用 in_word 记录“当前是否在单词内部”。
 *       从空白进入非空白，说明遇到一个新单词，计数加一。
 *       这样连续多个空格也不会重复计数。
 */
#include <stdio.h>

int is_space(char c) {
    return c == ' ' || c == '\t' || c == '\n';
}

int main(void) {
    char text[] = "C  is  a general purpose programming language";
    int words = 0;
    int in_word = 0;
    int chars = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] != ' ' && text[i] != '\t' && text[i] != '\n') {
            chars++;
        }

        if (is_space(text[i])) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    printf("句子：%s\n", text);
    printf("单词个数：%d\n", words);
    printf("非空白字符个数：%d\n", chars);

    return 0;
}