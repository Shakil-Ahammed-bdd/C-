// #include<bits/stdc++.h>
// using namespace std;
// int * fun()
// {
//     int *a = new int; //int ar pointer decler kra.
//     cout <<"fun :"<< a << endl;
//     *a = 100; //dereference.
//     return a;
// }
// int main()
// {
//     int *p = fun();
//     cout <<"main:"<< p << endl;
//     cout <<"main:"<< *p << endl;
// }
/*#include<iostream>
using namespace std;
int *fun()
{
    int *a = new int;
    cout<<"fun :"<< a <<endl;
    cout<<"fun :"<< *a <<endl;
    *a = 100;
    cout<<"fun : "<< *a <<endl;
    return a ;
}
int main()
{
    int *p = fun();
    cout <<"main :"<< p <<endl;
    cout <<"main :"<< *p <<endl;
    return 0;
}*/
#include<iostream>
using namespace std;
int *fun()
{
    int *a = new int ;
    *a = 10;
    cout<<" fun :"<< a <<endl;
    cout<< "fun : "<< *a <<endl;
    return a;
}
int main()
{
    int *p = fun();
    cout <<" main : "<< p <<endl;
    cout<<"main : "<< *p <<endl;
    return 0 ;
}
/*#include<bits/stdc++.h>
using namespace std;
int ** fun()
{
    int *a = new int ;
    *a =100; 
    cout <<"fun :"<< &a << endl;
    return &a;
}
int main()
{
    int **p = fun();
    //cout << *p <<endl;
    cout <<"main:"<< p << endl;
}*/

// #include<iostream>
// using namespace std;
// int main()
// {
    
//     int *x = new int ;
//     *x = 100;
//     int *a = new int ;
//     *a = 10; 
//     cout<< a <<endl;
//     cout<< *a <<endl;
//     cout<< x <<endl;
//     cout<< *x <<endl;
//     return 0;
// }