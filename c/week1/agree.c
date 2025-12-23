#include<stdio.h>
#include"csc.h"
int  main(void)
{
    char c=getChar("Do you agree");
    if(c=='y' ||c=='Y')
    {
        printf("Agree");
    }
    else if(c=='n'||c=='N')
    {
        printf("not agree");
    }
}
