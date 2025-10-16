#include<bits/stdc++.h>
using namespace std;
class shakil
{
    public:
        string name;
        int age;
        int marks1;
        int marks2;
        shakil(string nm, int ag,int m1,int m2)
        {
            name = nm;
            age = ag;
            marks1 = m1;
            marks2 = m2;
        }
        void hello()
        {
            cout<<name<<" "<<age<<endl;
        }
        int total_marks()
        {
            return marks1+marks2;
        }
};
int main()
{
    shakil ahammed("Shakil Ahammed",21,10,90);
    cout<<ahammed.total_marks()<<endl;
}