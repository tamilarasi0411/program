#include<iostream>
using namespace std;
int main(void)
{
    string student[2];
    cout<<"name: ";
    getline(cin,student[0]);
    cout<<"house:";
    getline(cin,student[1]);
    cout<<student[0]<<" is in "<<student[1]<<"\n";
}
