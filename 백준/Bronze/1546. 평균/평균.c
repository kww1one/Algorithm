#include <stdio.h>
int main(void){
    
    int a;
    scanf("%d", &a);
    double arr[a];
    double max = 0;
    
    for (int i = 0; i < a; i++){
        scanf("%lf", &arr[i]);
        if(max < arr[i])
            max = arr[i];
    }

    double sum, average = 0;
    
    for (int i = 0; i < a; i++){
        arr[i] = arr[i] / max * 100;
        sum = sum + arr[i];
    } 
    average = sum / a;
    printf("%.2lf", average);
    
    
}