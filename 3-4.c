#include <stdio.h>
#include <string.h>

#define LEN 32

void swap(char *x, char *y) {
    char t[LEN];
    strcpy(t, x);
    strcpy(x, y);
    strcpy(y, t);
}

int main(void) {
    char s1[LEN], s2[LEN], s3[LEN];
    char *p = s1, *q = s2, *r = s3;
    printf("请输入三个字符串：");
    if (scanf("%31s%31s%31s", s1, s2, s3) != 3) {
        printf("输入有误！\n");
        return 1;
    }
    if (strcmp(p, q) > 0) swap(p, q);
    if (strcmp(p, r) > 0) swap(p, r);
    if (strcmp(q, r) > 0) swap(q, r);
    printf("从小到大：%s %s %s\n", p, q, r);
    return 0;
}