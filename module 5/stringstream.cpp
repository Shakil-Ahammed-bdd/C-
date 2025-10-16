#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    // stringstream st(s);
    stringstream st;
    st << s;
    string t;
    // // st >> t;
    // // cout<<t<<endl;
    // // st >> t;
    // // cout<<t<<endl;
    // // st >> t;
    // // cout<<t<<endl;
    // while(st >> t)
    // {
    //     cout<< t <<endl;
    // }
    int cnt = 0;
    while(st >> t)
    {
        cnt++;
    }
    cout<<cnt<<endl;
    return 0;
}

