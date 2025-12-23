#include<iostream>
using namespace std;
 int plusfunction(int x,int y)
 {
    return x+y;
 }
 double plusfunction(double x,double y)
 {
    return x+y;
 }
 int main(void)
 {
    int mynum1=plusfunction(8,5);
    double mynum2=plusfunction(4.3,6.26);
    cout<<"int :"<<mynum1<<endl;
    cout<<"float:"<<mynum2<<endl;
 }
