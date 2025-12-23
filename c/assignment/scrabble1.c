#include<stdio.h>
#include "csc.h"
#include<string.h>
int main(void)
{
    string s1=getString("player1: ");
    string s2=getString("player2: ");
    int array[]={1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,
        1,1,4,4,8,4,10};
        int sum1=0,sum2=0;
    for(int i=0;i<strlen(s1);i++)
    {
        sum1+=s1[i];
    }
    for(int i=0;i<strlen(s2);i++)
    {
        sum2+=s2[i];
    } 
    if(sum1>sum2)
    {
        printf("player1 wins");
    }       
    else if(sum2>sum1)
    {
        printf("player 2 wins");
    }
    else
    {
        printf("tie");
    }
}

