#include<stdio.h>
#include"csc.h"
int main()
{
    const int size=2;
    char name[size][20],house[size][20];
    for(int i=0;i<size;i++)
    {
    printf("name: ");
    scanf("%s",name[i]);
    printf("house:");
    scanf("%s",house[i]);
    }
    for(int i=0;i<size;i++)
    {
    printf("%s is in %s\n",name[i],house[i]);
    }
}

