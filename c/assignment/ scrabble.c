#include<stdio.h>
#include"csc.h"
#include<string.h>
int main(void)
{
    string s1=getString("player1: ");
    string s2=getString("player2: ");
    int array[]={a=1,b=3,c=3,d=2,e=1,f=4,g=2,h=4,i=1,j=8,k=5,l=1,m=3,n=1,o=1,p=3,q=10,r=1,s=1,
        t=1,u=1,v=4,w=4,x=8,y=4,z=10};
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
        prinf("player1 wins");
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
