/*
 * 文件名：prime.c
 * 考点：嵌套循环、break、flag 标志变量、素数判断
 * 编译：gcc -std=c11 -Wall prime.c -o prime
 * 运行：./prime
 *
 * 判断素数：除了 1 和它本身，不能被其他整数整除。
 * 只需试除到 sqrt(n)，写成 i * i <= n 可以避免引入 math.h。
 */
#include <stdio.h>

int main(void) {
    int count = 0;

    printf("2—100 之间的素数：\n");
    for (int n = 2; n <= 100; n++) {
        int is_prime = 1;   /* 先假设是素数 */

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                is_prime = 0;
                break;      /* 找到一个因子就足够了 */
            }
        }

        if (is_prime) {
            printf("%3d", n);
            count++;
            if (count % 10 == 0) {
                printf("\n");
            }
        }
    }

    printf("\n共 %d 个素数\n", count);

    return 0;
}