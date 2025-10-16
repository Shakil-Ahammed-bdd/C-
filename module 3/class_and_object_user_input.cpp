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
    Student a,b,c,d;
    cin >> a.name >> a.roll >>a.cgpa;
    cin >> b.name >> b.roll >>b.cgpa;
    cin >> c.name >> c.roll >>c.cgpa;
    cin >> d.name >> d.roll >>d.cgpa;

    cout <<a.name<<" "<<a.roll<<" "<<a.cgpa<<endl;
    cout <<b.name<<" "<<b.roll<<" "<<b.cgpa<<endl;
    cout <<c.name<<" "<<c.roll<<" "<<c.cgpa<<endl;
    cout <<d.name<<" "<<d.roll<<" "<<d.cgpa<<endl;
    return 0;
}