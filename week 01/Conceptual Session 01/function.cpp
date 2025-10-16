#include<bits/stdc++.h>
using namespace std;
void fun4()
{
    cout <<"the fun 4"<<endl;
}
void fun3(int b)
{
    int d;
    cout << b <<endl;
    fun4();
    cout <<"the fun 3"<<endl;
}
void fun2()
{
    int a;
    cin >> a;
    fun3(a);
    cout <<"the fun 2"<<endl;
}
void fun1(int n)
{
    int x;
    cout << n << endl;
    fun2();
    cout <<"The fun 1"<<endl;
    
}
int main()
{
    int a;
    cin >> a ;
    cout <<"The main function "<< endl;
    fun1(a);

}