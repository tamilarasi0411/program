#include<stdio.h>
int main()
{
    int a=3;
    int b=4;
    int temp=a;
    a=b;
    b=temp;
    printf("%d\n%d\n",a,b);
}
