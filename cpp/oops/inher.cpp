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
       void displaywizard()
       {
        cout<<"wizard is"<<name<<endl;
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
    void displaystudent()
    {
        cout<<name<<"is in "<<house<<endl;
    }
 };

 class proffessor:public wizard
 {
    private:
    string subject;
    public:
    proffessor(string name,string subject):wizard(name)
    {
        this->subject=subject;
    }
    void displayproffessor()
    {
        cout<<name<<"teches"<<subject<<endl;
    }
 };

 int main(void)
 {
    wizard("Albus").displaywizard();
    student("harry","gryffindor").displaystudent();
    proffessor("severus ","defence against dark arts").displayproffessor();
 }

