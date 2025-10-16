#include<bits/stdc++.h>
using namespace std;
class Person
{
    public:
         string name;
         int age;
        Person(string name,int age)
        {
            this->name = name;
            this->age = age;
        }
};
int main()
{
    Person* shakil=new Person("Shakil Ahammed",21);
    Person* Nuralam = new Person("Nur Alam Hossain",24);

    // shakil->name = Nuralam->name;
    // shakil->age = Nuralam->age;
    *shakil = *Nuralam;
    cout<<shakil->name<<" "<<shakil->age<<endl;
    cout<<Nuralam->name<<" "<<Nuralam->age<<endl;
    return 0;
}