#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int x, n, temp = 0;
    scanf("%d %d", &x, &n);

    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        temp = temp + a * b;
    }

    if (temp == x) printf("Yes");
    else printf("No");

}
