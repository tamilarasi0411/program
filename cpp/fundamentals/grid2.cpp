#include<iostream>
using namespace std;
int get_size(void)
{
    int n;
    do
    {
     cout<<"height:";
     cin>>n;
    }
    while(n<1);
    return n;
}
void print_grid(int n)
{
    for(int i=0;i<n;i++)
    {
        for (int j=0;j<n;j++)
        {
            cout<<"#";
        }
        cout<<"\n";
    }
}
int main(void)
{
    int length=get_size();
    print_grid(length);
}
