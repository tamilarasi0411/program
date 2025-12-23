#include<iostream>
#include<stdexcept>

using namespace std;

class wizard
{
    protected:
      string name;
    public:
      wizard(string name)
      {
        if(name.empty())
        {
            throw invalid_argument("invalid name");
        }
        this->name=name;
      }
      virtual void display()
      {
        cout<<"wizard is "<<name<<endl;
      }
};

class student:public wizard
{
    private:
    string house;
    public:
    student(string name,string house):wizard(name)
    {
        this->house=house;
    }
    void display()override
    {
        cout<<name<<" is in "<<house<<endl;
    }
};

class professor:public wizard
{
    private:
    string subject;
    public:
    professor(string name,string subject):wizard(name)
    {
        this->subject=subject;
    }
    void display()override
    {
        cout<<name<<"teaches "<<subject<<endl;
    }
};

int main(void)
{
    wizard("Albus").display();
    student("harry","gryffindor").display();
    professor("severus ","defence against dark arts").display();
}