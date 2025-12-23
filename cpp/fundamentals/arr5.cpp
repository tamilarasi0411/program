#include<iostream>
using namespace std;
int main(void)
{
    int score[]={72,73,33};
    score[1]=70;
    for(int x :score)
    {
        cout<< x <<endl;
    }
}
