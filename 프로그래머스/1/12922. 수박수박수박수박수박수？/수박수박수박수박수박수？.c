#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

char* solution(int n) {
    // 리턴할 값은 메모리를 동적 할당해주세요.
    char* answer = (char*)malloc(3*n + 1);
    
    for (int i = 0; i < n; i+=2){
        strcpy(answer + 3*i, "수");
        
        if (i+2>n) break;
        else strcpy(answer + 3*(i+1), "박");
        
    }
    
    
    return answer;
}