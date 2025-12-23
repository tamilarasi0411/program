#include<stdio.h>
#include<string.h>
#include"csc.h"
int main(void)
{
    char*a=getString("a:");
    char*b=getString("b:");
    if(strcmp(a,b)==0)
    {
        printf("same\n");
    
    }
    else
    {
        printf("difference\n");
    }
}
