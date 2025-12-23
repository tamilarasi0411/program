#include<stdio.h>
#include"csc.h"
int main()
{
    char name[20],house[20];
    printf("name: ");
    scanf("%s",name);
    printf("house:");
    scanf("%s",house);
    printf("%s is in %s\n",name,house);
}
