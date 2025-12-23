#include<iostream>
#include<string>
using namespace std;
int main(int argc,char* argv[])
{
    if(argc!=2)
    {
        cout<<"missing command_line argument\n";
        return 1;
    }
    cout<<"hello,"<<argv[1]<<endl;
    return 0;
}
