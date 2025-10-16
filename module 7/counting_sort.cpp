#include<bits/stdc++.h>
using namespace std;
int main ()
{
    string s;
    cin >> s;
    int a[26]={0};
    for(char k : s)
    {
        a[k -'a']++;
    }
    for(char i='a'; i <= 'z'; i++)
    {
        for(int j = 0; j < a[i -'a']; j++)
        {
            cout << i;
        }
        // cout<<i <<" - "<< a[i-'a'] <<endl;
    }
}