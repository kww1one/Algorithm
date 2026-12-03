#include <stdio.h>

int main(void){
    int a, b; //입력받는 2개의 수
    scanf("%d %d", &a, &b);
    int c, d, e, f; //순서대로 3, 4, 5, 6
    
    c = a * (b % 10);
    d = a * (b/10 % 10);
    e = a * (b/100 % 10);
    
    f = c + d * 10 + e * 100;
    printf("%d \n%d \n%d \n%d", c, d, e, f);
    
    
}