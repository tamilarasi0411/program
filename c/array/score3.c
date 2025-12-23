#include<stdio.h>
#include "csc.h"
float average(int length,int array[])
{
    int sum=0;
    for(int i=0;i<length;i++)
    {
        sum=sum+array[i];
    }
    return sum/(float)length;
}
int main(void)
{
   int N=getInt("N=");
   int score[N];
    for(int i=0;i<N;i++){
    score[i]=getInt("enter score:");
   }
   printf("average: %f\n",average(N,score));
}
