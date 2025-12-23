#include<iostream>
using namespace std;
int main(void)
{
    char x;
    cout<<"what's x ?";
    cin>>x;
    if(x=='y'||x=='Y')
    {
        cout<<"agree"<<endl;
    }
    else if(x=='N'|| x=='n')
    {
        cout<<"not agree\n";
    }
}
