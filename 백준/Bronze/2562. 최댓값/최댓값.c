#include <stdio.h>

int main (void){
    int arr[9];
    for (int i = 0; i < 9; i++){
        scanf("%d", &arr[i]);
    }
    int max = arr[0];
    int n = 1;
    for (int i = 1; i < 9; i++){
        if(max < arr[i]){
            n = i + 1;
            max = arr[i];
        }
    }
    
    printf("%d\n%d", max, n);
    
    
    
}