
// //pass by reference
// //pass by address


// #include<bits/stdc++.h>
// using namespace std;
// //pass by value(sun,falemdom,kon value count krar smoy ar ai pass by value use korte hoy)
// void swap_two(int *x, int *y)
// {
//     //formal parameters
//     int tmp = *x;
//     *x = *y; 
//     *y = tmp;
// }
// int main()
// {
//     int a = 10,b = 50;
//     swap_two(&a,&b); //acule parameters
//     cout << a <<" "<< b << endl;
//     return 0;

// }

#include<bits/stdc++.h>
using namespace std;
//pass by reference
void swap_two(int &x,int &y)
{   
    //formal parameters
    cout << &x <<" "<< &y <<endl;
    int tmp = x;
    x = y; 
    y = tmp;
}
int main()
{
    int a = 70, b = 50; 
    swap_two(a,b); //acule parameters
    cout << &a <<" "<< &b << endl;
    cout << a <<" "<< b << endl; 
    return 0;
}
