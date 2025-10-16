// #include<bits/stdc++.h>
// using namespace std;

// class Student
// {
//     public:
//     int id;
//     int age;
//     char name[100];

//     // Student()
//     // {
//     //     cout<<"Default constructor called" <<endl;
//     // }
// };

// int main()
// {
//     Student *shakil = new Student();
//     shakil->id = 976;//-> ai sine ta amra object ke dereference krar jonno bebohar kore thaki .
//     Student nuralam;
//     nuralam.id = 1002;

//     cout<< (*shakil).id<<" "<<nuralam.id<<endl;
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int id;
    int age;
    char name[];

};

int main()
{
    Student *shakil = new Student();
    shakil->id = 976;
    shakil ->age = 21;
    strcpy(shakil -> name, " Shakil Ahammed");

    cout<<(*shakil).id<<" "<<shakil ->age<<" "<<shakil ->name <<endl;
    delete shakil;
    cout<<(*shakil).id<<" "<<shakil ->age<<" "<<shakil ->name <<endl;
    
}