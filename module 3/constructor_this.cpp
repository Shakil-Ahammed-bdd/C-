#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int roll;
    int cls;
    double gpa;
    Student (int roll, int cls, double gpa)
    {
        this->cls=cls;
        this->gpa=gpa;
        this->roll=roll;
    }
};
int main()
{
    Student shakil(9,4.17,35);
    cout<<shakil.cls<<" "<<shakil.gpa<<" "<<shakil.roll<<endl;
    return 0;
}
