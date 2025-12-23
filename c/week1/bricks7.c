#include<stdio.h>
#include"csc.h"
int get_size(void)
{
    int n;
    do{
        n=getInt("size:");
    }
    while(n<1);
}
void print_grid(int n)
{
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("#");
        }
        printf("\n");
    }
}
int main(void)
{
    int n=get_size();
    print_grid(n);
}

