#include<stdio.h>
int main()
{
    int a=28;
    int b=50;
    int*c=&a;
    *c=14;
     c=&b;
    *c=25;
    printf("a has the value %i located at %p\n",a,&a);
    printf("a has the value %i located at %p\n",b,&b);
    printf("a has the value %p located at %p\n",c,&c);
}
