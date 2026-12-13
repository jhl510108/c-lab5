#include <stdio.h>

void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

int main(void)
{
    int a, b, c;
    int *p = &a, *q = &b, *r = &c;
    printf("请输入三个整数：");
    if (scanf("%d%d%d", &a, &b, &c) != 3) {
        printf("输入有误！\n");
        return 1;
    }
    if (*p < *q) swap(p, q);
    if (*p < *r) swap(p, r);
    if (*q < *r) swap(q, r);
    printf("从大到小：%d %d %d\n", *p, *q, *r);
    return 0;
}