#include<iostream>
using namespace std;

class student
{
    public:
    string name;
    string house;
    student()
    {
        cout<<"constructor called\n";
    }
};
int main(void)
{
    student s;
}
