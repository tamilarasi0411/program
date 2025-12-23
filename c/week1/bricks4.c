#include<stdio.h>
#include"csc.h"
int main(void)
{
    int n=getInt("size:");
    while(n<1)
    {
      n=getInt("size:");
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("#");
        }
        printf("\n");
    }
}
