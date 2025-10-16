#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    char s[n];
    getchar();
    cin.getline(s,n);
    sort(s,s+n);
    cout<< s <<endl;
    return 0;
}