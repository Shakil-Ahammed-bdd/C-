// #include<bits/stdc++.h>
// using namespace std;
// class Student 
// {
//     public:
//     int roll;
//     int cls;
//     double gpa;
//     Student (int roll, int cls, double gpa)
//     {
//         this->cls=cls;
//         this->gpa=gpa;
//         this->roll=roll;
//     }
// };
// Student fun()
// {
//     Student rahim(342,5,4.99);
//     return rahim;
// }
// int main()
// {
//     Student ans=fun();
//     cout <<ans.cls<<" "<<ans.gpa<<" "<<ans.roll<<endl;
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
        int roll;
        int cls;
        double gpa;
            Student(int roll, int cls, double gpa)
                {
                    this->cls = cls;
                    this->roll = roll;
                    this->gpa = gpa;
                }
};
Student fun()
{
    Student shakil(9,35,4.17);
    return shakil;
}
void tui()
{
    Student bekub(10,01,4.99);
    cout<<"bekub"<<bekub.cls<<" "<<bekub.roll<<" "<<bekub.gpa<<endl;
}
int main()
{
    Student ans = fun();
    cout <<"shakil"<<" "<<ans.cls<<" "<<ans.roll<<" "<<ans.gpa<<endl;
    tui();
    return 0;
}