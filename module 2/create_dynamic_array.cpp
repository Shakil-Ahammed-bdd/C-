#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin >> n;
   int *a = new int[n];   //dynamic array create.
   for(int i=0; i<n; i++)
   {
    cin >> a[i];
   }
   for(int i=0; i<n; i++)
   {
    cout << a[i]<< endl;
   }
   return 0;
}

/*#include<iostream>
using namespace std;
int main()
{
   int n; 
   cin >> n; 
   int *a = new int [n];
   for(int i=0; i<n; i++)
   {
      cin >> a[i];
   }
   for(int i=0; i<n; i++)
   {
      cout << a[i] <<" ";
   }
   return 0;
}*/