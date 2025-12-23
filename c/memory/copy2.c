#include<string.h>
#include<stdio.h>
#include"csc.h"
#include<ctype.h>
#include<stdlib.h>
int main(void)
{
    char*s=getString("s:");
    char*t=malloc(strlen(s));
    strcpy(t,s);
    t[0]=toupper(t[0]);
    printf("s:%s",s);
    printf("t:%s",t);
}
