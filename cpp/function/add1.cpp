#include<iostream>
using namespace std;
int plusfunctionInt(int x,int y)
{
    return x+y;
}
double plusfunctionDouble(double x,double y)
{
    return x+y;
}
int main(void)
{
    int mynum1=plusfunctionInt(8,5);
    double mynum2=plusfunctionDouble(4.3,6.26);
    cout<<"int:"<<mynum1<<"\n";
    cout<<"float:"<<mynum2<<"\n";
}