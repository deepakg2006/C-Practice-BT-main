#include <stdio.h>

int main() {
    int n, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    int temp = n;
    while (temp > 0) {
        if (temp %2 == 1) {
            count++;
        }                                                         
        temp = temp /2;
    }

    if (count % 2 == 0) {
        printf("Evil Number\n");
    }
    else {
        printf("Not Evil Number\n");
    }

    return 0;
}
