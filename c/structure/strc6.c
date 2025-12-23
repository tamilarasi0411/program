#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include"csc.h"
struct car{
    int year;
    char model[10];
    char plate[15];
    int odometer;
    float engine_size;
};
int main(void)
{
    struct car *mycar=malloc(sizeof(struct car));
    if(mycar==NULL)
    {
        return 1;
    }
    mycar->year=2011;
    strcpy(mycar->model,"csc");
    strcpy(mycar->plate,"TN 36N 9090");
    mycar->odometer=23000;
    mycar->engine_size=20.3456;
    printf("\t car Details \n");
    printf("---------------\n");
    printf("car model:%d\n",mycar->year);
    printf("car house:%s\n",mycar->model);
    printf("car number:%s\n",mycar->plate);
    printf("car capacity:%.3f\n",mycar->engine_size);
    printf("---------------\n");
    free(mycar);
}


