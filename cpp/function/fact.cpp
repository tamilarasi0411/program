#include<iostream>
using namespace std;
int main(void)
{
    int n;
    long factorial=1;
    cout<<"Enter a positive integer:";
    cin>>n;
    if(n>0)
    {
     for(int i=1;i<=n;i++)
      {
        factorial*=i;
      }
      cout<<"factoral of"<<n<<"="<<factorial<<endl;
   }
   return 0;
}
