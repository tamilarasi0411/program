#include<stdio.h>
#include"csc.h"
int main()
{
    char name1[20],house1[20];
    char name2[20],house2[20];
    printf("name: ");
    scanf("%s",name1);
    printf("house:");
    scanf("%s",house1);
    printf("name: ");
    scanf("%s",name2);
    printf("house:");
    scanf("%s",house2);
    printf("%s is in %s\n",name1,house1);
    printf("%s is in %s\n",name2,house2);
}
