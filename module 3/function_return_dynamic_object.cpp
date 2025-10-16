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
Student *fun()
{
    Student *rahim = new Student (342,5,4.99);
    return rahim;
}
int main()
{
    Student *ans= fun();
    cout<<ans->cls<<" "<<ans->gpa<<" "<<ans->roll<<endl;
    delete ans;
     cout<<ans->cls<<" "<<ans->gpa<<" "<<ans->roll<<endl;
    return 0;
}