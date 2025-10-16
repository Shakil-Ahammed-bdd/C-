
// #include<iostream>
// #include<iomanip>
// using namespace std;
// int main()
// {
//     double a;
//     cin >> a;
//     cout << a << endl;
//     cout << fixed << setprecision(3) << a << endl;

//     return 0;
// }

#include<iostream>
#include<stdio.h>
#include<iomanip>
using namespace std;
int main()
{
    float a;
    double d;
    cin >> a >> d ;
    printf("%0.2lf\n", d);
    cout<< fixed << setprecision(2) << a <<endl;
    cout<< fixed << setprecision(4) << d <<endl;
    cout <<fixed <<setprecision(2) << d <<endl;
    return 0;
}