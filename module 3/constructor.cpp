// #include<bits/stdc++.h>
// using namespace std;
// class Student 
// {
//     public:
//     int roll;
//     int cls;
//     double gpa;
//     Student (int r,int c,double g) //constructor
//     {
//         roll = r;
//         cls = c;
//         gpa = g;
//     }
// };
// int main()
// {
//     Student shakil(35,9,4.17);
//     Student hasan(30,10,5.01);
//     cout <<shakil.roll<<" "<<shakil.cls<<" "<<shakil.gpa<<endl;
//     cout <<hasan.roll<<" "<<hasan.cls<<" "<<hasan.gpa<<endl;
    
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
class honda
{
    public:
    // char coloar[100];
    int length;
    double spreat;
    honda(int l,double s)
    {
        // coloar[100] = c;
        length = l;
        spreat = s;
    }
};
class Student
{
    public:
        int roll;
        int cls;
        float cgpa;
        Student(int r,int c,float g)
        {
            roll = r;
            cls = c;
            cgpa = g;
        }
};
int main()
{
    honda suzuki(5,20.32);
    cout<<"Suzuki"<<" " <<suzuki.length<<" "<<suzuki.spreat<<endl;
    Student shakil(976,12,3.014);
    cout<<"Shakil"<<" " <<shakil.cls<<" "<<shakil.roll<<" "<<shakil.cgpa<<endl;
}