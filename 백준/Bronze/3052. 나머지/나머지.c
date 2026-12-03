#include <stdio.h>
int main (void) {
    
    int arr[10];
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
        arr[i] = arr[i] % 42;
    }
    int c = 0;
    
    for (int i = 0; i < 10; i++){
        int c1 = 0;
        for(int j = 0; j < i; j++){
            if(arr[j] == arr[i]){
                c1 = 1;
                break;
            }
        }
        if (c1 != 1)
            c++;
    }
    printf("%d", c);
    
    
}