#include <stdio.h>

int main(void){
    int h, m, t;
    scanf("%d %d %d", &h, &m, &t);
    int temp1, temp2;
    temp1 = (m + t) % 60;
    temp2 = (m + t) / 60;
    m = temp1;
    temp2 = h + temp2;
    h = temp2 % 24;
    
    printf("%d %d", h, m);
    
    
}