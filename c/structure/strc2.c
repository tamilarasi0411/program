#include<stdio.h>
#include"csc.h"
typedef struct student
{
    char name[20],house[20];
}student;
int main()
{
    const int size=2;
    student s[size];
    for(int i=0;i<size;i++)
    {
    printf("name: ");
    scanf("%s",s[i].name);
    printf("house:");
    scanf("%s",s[i].house);
    }
    for(int i=0;i<size;i++)
    {
    printf("%s is in %s\n",s[i].name,s[i].house);
    }
}
