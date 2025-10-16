#include<bits/stdc++.h>
using namespace std;
int main()
{
    // string a ="shakil";
    string a;
    getline(cin,a);
    // string b =" ahammed";
    // a=a+b;
    // a+=b;
    // a.append(b);
    // cout<<a<<endl;
    // cout<<b<<endl;
    a.push_back('a');
    a.push_back('a');
    cout<<a<<endl;
    a.pop_back();
    a.pop_back();
    a.pop_back();
    cout<<a<<endl;

}