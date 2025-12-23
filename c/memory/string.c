#include<stdio.h>
#include<string.h>
#include"csc.h"
int main(void)
{
    char*a=getString("a:");
    char*b=getString("b:");
    if(a==b)
    {
        printf("same\n");
    
    }
    else
    {
        printf("difference\n");
    }
}
