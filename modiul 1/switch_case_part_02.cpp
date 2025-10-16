// #include<iostream>
// using namespace std;
// int main()
// {
//     int x ;
//     cin >> x;
//     switch(x % 2)
//     {
//         case 0:
//         cout <<"Even";
//         break;
//        case 1:
//         cout <<"Odd";
//         break;
//     }
//     return 0;
// }


#include<iostream>
using namespace std;
int main()
{
    int x;
    cin >> x;
    switch(x % 5) // x % 5ar sathe 1 jog kra hoyece
    {
        case 1:
        cout<<"3";
        break;
        case 2:
        cout<<"5";
        break;
        case 3:
        cout<<"7";
        break;
        case 4:
        cout <<"9";
        break;
        case 5:
        cout<<"1";
        break;
        case 6:
        cout<<"3";
        break;
        case 7:
        cout <<"5";
        break;
        case 8:
        cout <<"7";
        break;
        case 9:
        cout <<"9";
        break;
        default :
        cout<<"Student id ar last digit diye mode kore tar sathe 1 sum korte hove";

    }
    return 0;
}