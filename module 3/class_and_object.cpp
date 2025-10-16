#include<bits/stdc++.h>
using namespace std;
class Student 
{
    public:
    char name[100];
    int roll;
    double cgpa;
};
int main()
{
    Student a;
    a.cgpa = 3.042;
    a.roll = 976;
    char tmp[100] = "Shakil";
    strcpy(a.name,tmp);

    cout<<a.name<<" "<<a.roll<<" "<<a.cgpa<<endl;
    return 0;
}