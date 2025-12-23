#include<stdio.h>
#include"csc.h"
int main(void)
{
    int score1=getInt("score1: ");
    int score2=getInt("score2: ");
    int score3=getInt("score3: ");
    printf("average: %f\n",(score1+score2+score3)/3.0);

}
