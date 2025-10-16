/*#include<bits/stdc++.h>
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
    Student a,b;
    cin. getline(a.name,100);
    cin >> a.roll >> a.cgpa;
    getchar();
    cin.getline(b.name,100);
    cin >>b.roll >>b.cgpa;

    cout <<a.name<<" "<<a.roll<<" "<<a.cgpa<<endl;
    cout <<b.name<<" "<<b.roll<<" "<<b.cgpa<<endl;
    return 0;
}*/

// #include<bits/stdc++.h>
// using namespace std;
// class Student 
// {
//     public:
//         char name[100];
//         long long int id;
//         double cgpa;
// };
// int main()
// {
//     Student shakil;
//     shakil.cgpa = 3.041;
//     shakil.id = 41230100976;
//     char tem[100]= "Shakil Ahammed";
//     strcpy(shakil.name,tem);

//     cout<<shakil.name<<endl<<shakil.id<<endl<<shakil.cgpa<<endl;
// }

#include<bits/stdc++.h>
using namespace std;
class Student 
{
    public:
        char Name[100];
        long long int  Id;
        double Cgpa;
};
int main()
{
    Student shakil,mariya;
    cin.getline(shakil.Name,100);
    cin>>shakil.Id >>shakil.Cgpa;
    cout<<shakil.Name<<endl<<shakil.Id<<" "<<shakil.Cgpa<<endl;
    getchar();
    cin.getline(mariya.Name,100);
    cin>>mariya.Id>>mariya.Cgpa;
    cout<<mariya.Name<<endl<<mariya.Id<<" "<<mariya.Cgpa;
}