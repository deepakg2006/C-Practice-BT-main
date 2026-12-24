//function without argument with return type

#include <stdio.h>

int add();  //function declaration


int main() {
    int x = add(); //calling function
    printf("%d",x);
    return 0;
}

int add()  //function defenetion
{
    int a=5,b=6;
    int c = a+b;
    return c;
}
