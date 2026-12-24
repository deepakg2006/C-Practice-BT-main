//even index  numbers

#include <stdio.h>

int main() {
    
    int a[5];
    int i;
    
    int n = sizeof(a) / sizeof(a[0]);
    printf("Enter 5 numbers : \n");
    for(i=0; i<5 ; i++) {
        scanf("%d", &a[i]);
    }
    
    printf("Even numbers: \n");
    
    for(i=0; i<5 ; i++) {
        if(i%2 ==0) {
            printf("%d", a[i]);
        }
    }
    
    return 0;
}