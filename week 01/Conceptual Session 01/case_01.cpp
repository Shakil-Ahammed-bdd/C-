#include<bits/stdc++.h>
using namespace std;
void fun2()
{
    int d=40;
    cout <<"I am fun2"<<endl;
}
void fun1()
{
    int c=30;
    fun2();
    cout <<"I am fun1"<<endl;
}
void fun()
{
    int b=20;
    fun1();
    cout<<"I am fun"<<endl;
}
int main()
{
    int a=10;
    fun();
    cout <<"I am form main"<<endl;
   // fun();
    return 0;
}