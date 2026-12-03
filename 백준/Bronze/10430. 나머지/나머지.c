#include <stdio.h>

int main(void) {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c); // 입력 받기
    printf("%d\n", (a + b) % c); // (A + B) % C
    printf("%d\n", ((a % c) + (b % c)) % c); // ((A % C) + (B % C)) % C
    printf("%d\n", (a * b) % c); // (A * B) % C
    printf("%d\n", ((a % c) * (b % c)) % c); // ((A % C) * (B % C)) % C
    return 0;
}
