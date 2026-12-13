#include <stdio.h>

void swap(char *x, char *y) {
    char t = *x;
    *x = *y;
    *y = t;
}

int main(void) {
    char a, b, c;
    char *p = &a, *q = &b, *r = &c;
    printf("请输入三个字符：");
    if (scanf(" %c%c%c", &a, &b, &c) != 3) {
        printf("输入有误！\n");
        return 1;
    }
    if (*p < *q) swap(p, q);
    if (*p < *r) swap(p, r);
    if (*q < *r) swap(q, r);
    printf("从大到小：%c %c %c\n", *p, *q, *r);
    return 0;
}