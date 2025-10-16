#include<bits/stdc++.h>
using namespace std;
class Bike
{
    public:
    char color[100];
    int speed;
    float length;
};
int main()
{
    Bike honda,royal;
    honda.speed=255;
    honda.length=6.25;
    char tnp[100]="red";
    strcpy(honda.color,tnp);

    royal.speed = 280;
    royal.length = 6.80;
    char tmp[100]="black";
    strcpy(royal.color,tmp);


    cout <<honda.color<<" "<<honda.length<<" "<<honda.speed<<endl;
    cout <<royal.color<<" "<<royal.length<<" "<<royal.speed<<endl;
    return 0;
}

