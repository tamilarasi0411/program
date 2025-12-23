#include<iostream>
#include <stdexcept>
using namespace std;

class student
{
  private:
  string name;
  string house;
  public:
  string getname()
  {
    return name;
  }
  void setname(string name)
  {
    if(name.empty())
    {
      throw invalid_argument("invalid name");
    }
    this->name=name;
  }
  string gethouse()
  {
    return house;
  }
  void sethouse(string house)
  {
    if(house=="gryffindor"||house=="slytherin"||house=="ravenclaw"||house=="hufflepuff")
    {
      throw invalid_argument("invalid house");
    }
    this->house=house;
  }
};

int main()
{
  student s;
  s.setname("");
  s.sethouse("ooty");
  cout<<s.getname()<<" is in "<<s.gethouse()<<endl;
}