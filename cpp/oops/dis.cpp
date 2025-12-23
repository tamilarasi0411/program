#include<iostream>

using namespace std;

class student
{
    private:
    string name;
    public:
    string house;

    string getname()
    {
        return name;
    }
    void setname(string name)
    {
        this->name=name;
    }
};

int main()
{
    student s;
    s.setname("hermoine");
    s.house="gryffindor";
    cout<<s.getname()<<" is in "<<s.house<<endl;
}
