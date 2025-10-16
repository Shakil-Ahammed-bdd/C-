#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    stringstream st(s);
    string word;
    bool fun = false;
    while (st >> word)
    {
        if(word == "Jessica")
        {
            fun = true;
            break;
        }
       
    }
    if(fun)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    return 0;
}