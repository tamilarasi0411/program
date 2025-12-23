#include<iostream>
#include<string>
using namespace std;
int main(void)
{
    string firstname,lastname;
    cout<<"firstname:";
    cin>>firstname;
    cout<<"lastname:";
    cin>>lastname;
    string fullname=firstname.append(" "+lastname);
    cout<<fullname<<endl;
}
