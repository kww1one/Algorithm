#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(void)
{
    int n;
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        char a[1000];
        scanf("%s", a);
        char left = a[0];
        char right = a[strlen(a) - 1];
        printf("%c%c\n", left, right);
    }

}
