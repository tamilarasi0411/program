#include<stdio.h>
#include"csc.h"
int main(int argc,string argv[])
{
    if(argc!=2)
    {
        printf("missing command line arguments\n");
    }
    else{
        printf("hi!,%s\n",argv[1]);
    }
}
