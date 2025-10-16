#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int a ,b;
    cin >> a >> b;
   int summation = a+b;
   long long int multiplication = a*b;
   int subtraction = a-b;

   cout<<a<<" + "<<b<<" = "<<summation<<endl;
   cout<<a<<" * "<<b<<" = "<<multiplication<<endl;
   cout<<a<<" - "<<b<<" = "<<subtraction<<endl;
   return 0;
}