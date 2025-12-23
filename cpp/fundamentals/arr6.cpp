#include<iostream>
using namespace std;
float average(int length,int arr[])
{
    int sum=0;
    for(int i=0;i<length;i++)
    {
        sum+=arr[i];
    }
    return sum/float(length);
}
int main(void)
{
  int n=3;
  int score[n];
  for(int i=0;i<n;i++)
  {
    cout<<"score:";
    cin>>score[i];
  }
  int size=sizeof(score)/sizeof(int);
  cout<<"average:"<<average(n,score)<<endl;
}
