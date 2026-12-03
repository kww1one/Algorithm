#include <stdio.h>
int main (void){
    int arr[30];
    for (int i = 0; i < 30; i++)
        arr[i] = 0;
    
    for (int i = 0; i < 28; i++){
        int a;
        scanf("%d", &a);
        arr[a-1] = 1;
    }
    
    for (int i = 0; i < 30; i++){
        if(arr[i] == 0)
            printf("%d\n", i+1);
    }
    
}