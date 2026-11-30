/*
 * 文件名：pointer_array.c
 * 考点：指针与数组的关系、指针算术运算、*(p+i) 与 p[i]
 * 编译：gcc -std=c11 -Wall pointer_array.c -o pointer_array
 * 运行：./pointer_array
 *
 * 数组名在表达式中会转换成指向首元素的指针。
 * a[i] 完全等价于 *(a + i)，也等价于 *(p + i)。
 */
#include <stdio.h>

int main(void) {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a;   /* 等价于 int *p = &a[0]; */

    printf("用指针遍历数组：");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");

    printf("三种写法取第 3 个元素：a[2] = %d，*(a+2) = %d，p[2] = %d\n",
           a[2], *(a + 2), p[2]);

    /* 指针自增：每次向后移动一个 int 的大小 */
    p = a;
    printf("p 指向：");
    while (p < a + 5) {
        printf("%d ", *p);
        p++;
    }
    printf("\n");

    /* 指针相减得到两个指针之间相隔的元素个数 */
    p = a + 4;
    printf("p 指向最后一个元素：%d，p - a = %d\n", *p, (int)(p - a));

    /* 用指针求和 */
    int sum = 0;
    for (int *q = a; q < a + 5; q++) {
        sum += *q;
    }
    printf("数组元素之和：%d\n", sum);

    /* sizeof(数组名) 是整个数组的大小，不是指针大小 */
    printf("sizeof(a) = %d 字节，元素个数 = %d\n",
           (int)sizeof(a), (int)(sizeof(a) / sizeof(a[0])));

    return 0;
}