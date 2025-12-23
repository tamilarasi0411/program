#include<iostream>
using namespace std;
int main(void)
{
    int score[]={72,73,33};
    int size=sizeof(score)/sizeof(int);
    for(int i=0;i<size;i++)
    {
        cout<<score[i]<<endl;
    }
}
