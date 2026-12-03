#include <stdio.h>
int main (void) {
    int n, m;
    scanf("%d %d", &n, &m);
    
    int arr[n];
    for (int i = 0; i < n; i++)
        arr[i] = i+1;
    
    for (int i = 0; i < m; i++)
    {
        int a, b;
        scanf("%d %d", &a, &b);
        while (a < b)
        {
            int temp;
            temp = arr[a-1];
            arr[a-1] = arr[b-1];
            arr[b-1] = temp;
            a++;
            b--;
        }
    }
    
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    
}