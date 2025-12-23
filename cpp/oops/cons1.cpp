#include<iostream>
using namespace std;

class student
{
   public:
   string name;
   string house;
   //constructor
   student()
   {
    cout<<"constructor called"<<endl;
   }
   
   //destructor
   ~student()
   {
    cout<<"destructor called\n"<<endl;
   }
};

int main(void)
{
    student s;
}
