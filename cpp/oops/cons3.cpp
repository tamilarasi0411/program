#include<iostream>

using namespace std;
 
class student
{
  private:
    string name;
    string house;
  public:
  student(string name,string house)
  {
    this->name=name;
    this->house=house;
  }
};
int main(void)
{
    student s ("harry","gryffindoor");
}

