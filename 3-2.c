#include <stdio.h>

int main(void) {
    int a[11] = {2, 3, 5, 8, 13, 21, 34, 55, 89, 144};
    int n;
    printf("请输入你要插入的整数：");
    scanf("%d", &n);
    int *p = a;
    for (int i = 9; i >= 0; i--) {
        if (n < a[i]) {
            *(p + i + 1) = *(p + i);
            *(p + i) = n;
        } else {
            *(p + i + 1) = n;
            break;
        }
    }
    printf("插入后的数组为：");
    for (int i = 0; i < 11; i++) {
        printf("%d ", *(p + i));
    }
    return 0;
}