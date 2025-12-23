#include<stdio.h>
void swap(int *x,int *y)
{
    int temp=*x;
   *x=*y;
   *y=temp;
}
int main(){
    int x=2;
    int y=3;
    printf("x is %d\ny is %d\n",x,y);
    swap(&x,&y);
    printf("x is %d\ny is %d\n",x,y);
}
