#include<stdio.h>
#include"csc.h"
int main(void)
{
    int x=getInt("what is X:");
    int y=getInt("what is Y:");
    if(x<y)
    {
        printf("x is less than Y");
    }
    else
    {
        printf("x is not less than Y");
    }
       
}
