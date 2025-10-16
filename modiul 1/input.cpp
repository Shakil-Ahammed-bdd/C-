#include<iostream>
using namespace std;
int main()
{
    // int a;
    // cin >> a ;
    // cout << a << endl; 
    // char c;
    // cin >> c;
    // cout << int(c) <<endl;
    // cout << c <<endl;
    // int ascii = c;
    // cout << ascii <<endl;//ascii valuse 
    int a;
    // long long int b = (long long int) (a);
    char c;
    cin>> a >>c ;
    cout<<a <<" "<<c <<endl;
    cout << int (c) <<" "<< c <<endl;//type casting 
    cout <<( long long int) (a) <<" " << a <<endl;// typr casting 
    int ascii = char(c);//ascii value
    cout << ascii;//ascii value
    return 0;

}