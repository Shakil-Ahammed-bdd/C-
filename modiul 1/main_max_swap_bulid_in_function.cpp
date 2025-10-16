// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main()
// {
//     int a,b,c,d;
//     cin >> a >> b >> c >> d;
//     int e = min (a,b);
//     int f = max (a,b);
//     cout << c <<" "<< d <<endl;
//     int mn = min ({a,b,c,d});
//     int mx = max ({a,b,c,d});
//     cout << mn <<" "<< mx << endl;
//     return 0;
// }

#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int a,b,c,d;
    cin >> a >> b >> c >> d;
    int nm = min(a,b);
    int xm = max(a,b);
    cout<<nm <<" "<<xm <<endl;
    cout <<xm <<" "<< nm <<endl;
    int mn = min({a,b,c,d});
    int mx = max({a,b,c,d});
    cout <<mn <<" "<<mx <<endl;
    cout<<mx<<" "<<mn<<endl;
    return 0;
}
