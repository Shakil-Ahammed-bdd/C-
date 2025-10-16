#include<bits/stdc++.h>
using namespace std;
void print(stringstream & st)
{
    string word;
    if(st >> word)     //recersive function
    {
        // cout<<word<<endl;  //menualy word print
        print(st);
         cout<<word<<endl;  //reverse word print
        
    }
}
int main()
{
    string a;
    getline(cin,a);
    stringstream st(a);
    print(st);
    
    return 0;
}