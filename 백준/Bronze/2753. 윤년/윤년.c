#include <stdio.h>
int main(void){
    int a, y = 0;
    scanf("%d", &a);
    
    if (a%4!=0)
        y = 0;
    else if (a%100 == 0 && a%400 != 0)
        y = 0;
    else
        y = 1;
    printf("%d", y);
        
    
}