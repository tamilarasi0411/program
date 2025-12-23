#include<iostream>
using namespace std;
class student{
    private:
     string name;
     string house;
     public:
     student(string name,string house)
     {
        this->name=name;
        this->house=house;
     }
     void display()
     {
        cout<<name<<" is in "<<house<<endl;
     }
};
int main(void)
{
    student s("Harry","gryffindoor");
    s.display();
}
