#include<string.h>
#include<stdio.h>
#include"csc.h"
#include<ctype.h>
#include<stdlib.h>
int main()
{
    char*s=getString("s:");
    char*t=malloc(strlen(s));
    for(int i=0,n=strlen(s);i<n;i++)
    {
        t[i]=s[i];
    }
    t[0]=toupper(t[0]);
    printf("s:%s",s);
    printf("t:%s",t);
}
