#include <stdio.h>
void newcopy(char *new, char *old) {
    int i = 0, j = 0;
    while (old[i] != '\0') {
        if (!(old[i] >= 'a' && old[i] <= 'z')) {
            new[j] = old[i];
            j++;
        }
        i++;
    }
    new[j] = '\0';
}

int main(void) {
    char a[80] = "Abc123-xyZ";
    char b[80];
    newcopy(b, a);
    printf("原字符串: %s\n", a);
    printf("新字符串: %s\n", b);
    return 0;
}