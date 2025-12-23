#include<stdio.h>
#include"csc.h"
#include<string.h>
#include<ctype.h>
int main(void)
{
    string s=getString("before: ");
    printf("after: ");
    for(int i=0,n=strlen(s);i<n;i++)
    {
        printf("%c",toupper(s[i]));
    }
}
