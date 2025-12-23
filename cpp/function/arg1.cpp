#include<iostream>
#include<string>
using namespace std;
void hello(string name="world")
{
    cout<<"hello,"+name<<endl;
}

int main(void)
{
    hello();
    hello("hari");
}
