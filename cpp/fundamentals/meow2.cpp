#include<iostream>
using namespace std;
void meow(int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<"meow\n";
    }
}
int main(void)
{
    meow(4);
}