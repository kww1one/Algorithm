#include <stdio.h>

int main(void){
    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &arr[i]);
    }
    int V;
    scanf("%d", &V);
    
    int c = 0;
    for (int i = 0; i < N; i++)
    {
        if(arr[i] == V)
            c++;
    }
    
    printf("%d", c);
    
}