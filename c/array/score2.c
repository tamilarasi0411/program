#include<stdio.h>
#include"csc.h"
int main(void)
{
    int score[3];
     score[0]=getInt("score1: ");
     score[1]=getInt("score2: ");
     score[2]=getInt("score3: ");
    printf("average:%f\n",(score[0]+score[1]+score[2])/3.0);

}

