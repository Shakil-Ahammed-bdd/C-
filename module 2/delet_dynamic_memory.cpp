/*#include<bits/stdc++.h>
using namespace std;
int main()
{
    int *a = new int ;
    *a = 100;
    cout<< a <<" " <<endl;
    cout<< *a <<endl;
    delete a;
    cout << *a <<endl;
    cout<< a <<endl;
    return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int main()
 {
    int *a =new int [3];
    for(int i=0; i<3; i++)
    {
        cin >> a[i];
    }
    for(int i=0; i<3; i++)
    {
        cout << a[i]<<" ";
    }
    cout<<endl;
    delete a;
    for(int i=0; i<3; i++)
    {
        cout << a[i]<<" ";
    }
    cout<<endl;
    delete[] a;
    for(int i=0; i<3; i++)
    {
        cout << a[i]<<" ";
    }
 }
   