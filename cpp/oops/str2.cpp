#include<iostream>
using namespace std;

class student
{
    public:
    string name;
    string house;
};
int main(void)
{
    student s;
    cout<<"name: ";
    getline(cin,s.name);
    cout<<"house:";
    getline(cin,s.house);
    cout<<s.name<<" is in "<<s.house<<endl;
}
