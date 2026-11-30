/*
 * 文件名：file_copy.c
 * 考点：fgetc / fputc、EOF、逐字符复制文件
 * 编译：gcc -std=c11 -Wall file_copy.c -o file_copy
 * 运行：./file_copy
 *
 * 注意：fgetc 的返回值是 int，不是 char。
 *       因为要用 -1（EOF）表示文件结束，char 可能存不下。
 */
#include <stdio.h>

int main(void) {
    const char *src = "copy_src.txt";
    const char *dst = "copy_dst.txt";

    /* 先准备一个源文件 */
    FILE *fp = fopen(src, "w");
    if (fp == NULL) {
        printf("创建源文件失败\n");
        return 1;
    }
    fputs("Hello, file!\n", fp);
    fputs("C 语言文件操作示例。\n", fp);
    fclose(fp);

    /* 逐字符复制 */
    FILE *in = fopen(src, "r");
    FILE *out = fopen(dst, "w");
    if (in == NULL || out == NULL) {
        printf("打开文件失败\n");
        if (in != NULL) fclose(in);
        if (out != NULL) fclose(out);
        return 1;
    }

    int ch;
    int count = 0;
    while ((ch = fgetc(in)) != EOF) {
        fputc(ch, out);
        count++;
    }

    fclose(in);
    fclose(out);

    printf("复制完成，共复制 %d 个字节\n", count);

    /* 读回目标文件验证 */
    fp = fopen(dst, "r");
    printf("\n目标文件内容：\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    fclose(fp);

    remove(src);
    remove(dst);
    printf("演示文件已删除\n");

    return 0;
}