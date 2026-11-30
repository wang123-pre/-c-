/*
 * 文件名：array_stats.c
 * 考点：一维数组、数组遍历、最大值/最小值、求和与平均值
 * 编译：gcc -std=c11 -Wall array_stats.c -o array_stats
 * 运行：./array_stats
 */
#include <stdio.h>

int main(void) {
    int scores[] = {78, 92, 65, 88, 95, 71, 83, 90, 60, 100};
    int n = (int)(sizeof(scores) / sizeof(scores[0]));

    int sum = 0;
    int max = scores[0];
    int min = scores[0];
    int max_index = 0;
    int min_index = 0;

    for (int i = 0; i < n; i++) {
        sum += scores[i];

        if (scores[i] > max) {
            max = scores[i];
            max_index = i;
        }
        if (scores[i] < min) {
            min = scores[i];
            min_index = i;
        }
    }

    printf("成绩：");
    for (int i = 0; i < n; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");

    printf("人数：%d\n", n);
    printf("总分：%d\n", sum);
    printf("平均分：%.2f\n", (double)sum / n);
    printf("最高分：%d（第 %d 个）\n", max, max_index + 1);
    printf("最低分：%d（第 %d 个）\n", min, min_index + 1);

    /* 统计及格人数 */
    int pass = 0;
    for (int i = 0; i < n; i++) {
        if (scores[i] >= 60) {
            pass++;
        }
    }
    printf("及格人数：%d，及格率：%.0f%%\n", pass, pass * 100.0 / n);

    return 0;
}