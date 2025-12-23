#include<stdio.h>
#include"csc.h"
int main(void)
{
    long x=getLong("x: ");
    long y=getLong("y: ");
    float z=(float)x/(float)y;
    printf("%.2f\n",z);
}

