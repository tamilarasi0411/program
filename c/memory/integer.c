#include<stdio.h>
#include"csc.h"
int main(void)
{
    int a=getInt("a:");
    int b=getInt("b:");
    if(a==b)
    {
        printf("same\n");
    
    }
    else
    {
        printf("difference\n");
    }
}