#include<stdio.h>
#include "csc.h"
int main(void)
{
    int x=getInt("what is x:");
    int y=getInt("what is y:");
    if(x<y)
    {
        printf("x is less than y");
    }
    else if(x>y)
    {
        printf("X is greater than y");
    }
    else
    {
        printf("x is equal to y");
    }

}
