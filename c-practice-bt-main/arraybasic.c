//array basic

#include <stdio.h>

int main()
{
    int i;
    int a[100]={1,2};
    
    int n = sizeof(a) / sizeof(a[0]);
    printf("%d",n);

    return 0;
}


