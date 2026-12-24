#include <stdio.h>

int main()
{
    int i,num, r=0,j,result =0,d;
    printf("Enter the number :");
    scanf("%d", &num);

    while (num != 0)
    {
        d = num % 10;
        if (d != 0)
        {
            r = r*10 + d;
        }
        
    num = num / 10;
    }
    
    while(r!=0)
    {
        j = r%10;
        result = result *10 +j;
        r = r/10;
    }

    printf("%d", result);

    return 0;
}