#include <stdio.h>

int main(void) {
    float a[10];
        printf("请输入10个数字:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%f", &a[i]);
    }
    float sum = 0;
    float *p = a;
    for (int i = 0; i < 10; i++) {
        sum += *(p + i);
    }
    float average = sum / 10;
    printf("平均值是: %.2f\n", average);
    return 0;
}