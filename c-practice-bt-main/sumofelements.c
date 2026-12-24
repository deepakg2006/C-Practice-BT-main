#include <stdio.h>

int main() {
    int a[5];
    int i;
    int sum = 0; 
    int n = sizeof(a) / sizeof(a[0]);

    printf("Enter 5 numbers:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        sum = sum + a[i];
    }

    printf("Sum of elements = %d\n", sum);
    
    return 0;
}