// #include<iostream>
// using namespace std;
// int main()
// {
//     int a;
//     cin >> a;
//     (a % 2 == 0)? 
//     cout <<"Even"<<endl:cout <<"Odd"<< endl;
//     return 0;
// }

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    // if(n % 2 == 0)
    // {
    //     cout<<"Even"<<endl;
    // }
    // else
    // {
    //     cout<<"Odd"<<endl;
    // }
    (n % 3 == 0)?
    cout<<"Even"<<endl: cout<<"Odd"<<endl;
    return 0;
}