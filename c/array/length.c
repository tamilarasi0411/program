#include<stdio.h>
#include"csc.h"
int main(void)
{
    string name="csc";
    int n=0;
    while(name[n]!='\0')
    {
        printf("%c\n",name[n]);
        n++;
    }
    printf("length: %i\n",n);
}

