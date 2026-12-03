#include <stdio.h>

int main(void) {
    int h, m;
    scanf("%d %d", &h, &m);

    if (m >= 45) {
        printf("%d %d\n", h, m - 45);
    } else {
        h = (h == 0) ? 23 : h - 1;
        printf("%d %d\n", h, m + 15);
    }

    return 0;
}
