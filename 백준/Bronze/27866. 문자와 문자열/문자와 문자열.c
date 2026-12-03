#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char a[1000];
    int n;
    scanf("%s", a);
    scanf("%d", &n);

    printf("%c", a[n-1]);

}