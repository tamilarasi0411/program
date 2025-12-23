#include<stdio.h>
#include"csc.h"
int main(int argc,string argv[])//argc= argument count , argv=argument vector
{
    if(argc==2)
    {
        printf("hello %s\n",argv[1]);
    }
    else{
        printf("hello world\n");
    }
}