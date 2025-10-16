#include<bits/stdc++.h>
using namespace std;
int main()
{
   int *a = new int[5];
   int *b = new int [5];
   for(int i=0; i<5; i++)
   {
    cin >> a[i];
    b[i] = a[i];
   }
   delete[] a;
  a = new int [7];
   for(int i=0; i<5; i++)
   {
    a[i]= b[i];
   }
   a[5]=6;
   a[6]=7;
   for(int i=0; i<7; i++)
   {
    cout << a[i]<<" ";
   }
   return 0; 
}