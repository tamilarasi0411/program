#include<stdio.h>
#include"csc.h"
int main(void)
{
    long x=getLong("x: ");
    long y=getLong("y: ");
    float z=x/y;
    printf("%f\n",z);
}

