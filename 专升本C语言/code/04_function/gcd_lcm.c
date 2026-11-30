/*
 * 文件名：gcd_lcm.c
 * 考点：函数参数与返回值、辗转相除法、最大公约数与最小公倍数
 * 编译：gcc -std=c11 -Wall gcd_lcm.c -o gcd_lcm
 * 运行：./gcd_lcm
 *
 * 辗转相除法：gcd(a, b) = gcd(b, a % b)，直到 b 为 0。
 * 最小公倍数 = a / gcd * b，先除后乘可以减小溢出的可能。
 */
#include <stdio.h>

int gcd(int a, int b) {
    /* 防止传入负数 */
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int lcm(int a, int b) {
    int g = gcd(a, b);
    if (g == 0) {
        return 0;
    }
    return a / g * b;
}

int main(void) {
    int pairs[][2] = {{12, 18}, {7, 5}, {100, 75}, {36, 48}};
    int n = (int)(sizeof(pairs) / sizeof(pairs[0]));

    for (int i = 0; i < n; i++) {
        int a = pairs[i][0];
        int b = pairs[i][1];
        printf("a = %-3d b = %-3d  gcd = %-3d lcm = %d\n",
               a, b, gcd(a, b), lcm(a, b));
    }

    return 0;
}