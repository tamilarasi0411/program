#include<stdio.h>
#include"csc.h"
int main(void)
{
    long x=getLong("x: ");
    long y=getLong("y: ");
    printf("%li\n",x/y);
}
