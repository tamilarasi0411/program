#include<iostream>

using namespace std;

class student
{
   private:
    string name;
    string house;
    public:
    student (string n, string h)
    {
        name=n;
        house=h;
    }
};
int main(void)
{
    student s("harry","gryffindoor");
}