#include<iostream>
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
        this->name=name;
    }
    string gethouse()
    {
        return house;
    }
    void sethouse(string house)
    {
        this->house=house;
    }
};

int main()
{
    student s;
    s.setname("hermoione");
    s.sethouse("gryffindor");
    cout<<s.getname()<<" is in "<<s.gethouse()<<endl;
}
