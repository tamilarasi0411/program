#include<iostream>
#include<iomanip>
using namespace std;
int main(void)
{
    long x,y;
    cout<<"what's x:";
    cin>>x;
    cout<<"what's y:";
    cin>>y;
    cout<<setprecision(20)<<(double)x/(double)y<<endl;

}
