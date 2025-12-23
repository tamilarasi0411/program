#include<string.h>
#include<stdio.h>
#include"csc.h"
#include<ctype.h>
int main(void)
{
    string s=getString("s:");
    string t=s;
    t[0]=toupper(t[0]);
    printf("s:%s",s);
    printf("t:%s",t);
}
