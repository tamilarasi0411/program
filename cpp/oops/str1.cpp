#include<iostream>

using namespace std;

struct student
{
    string name;
    string house;
};

int main(void)
{
  struct student s;
    cout<<"name: ";
    getline(cin,s.name);
    cout<<"house:";
    getline(cin,s.house);
    cout<<s.name<<" is in " <<s.house<<endl;
}
