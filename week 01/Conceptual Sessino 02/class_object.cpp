#include<bits/stdc++.h>
using namespace std;

class Shakil

{
    public:
    int id;
    int age;
    char name[100];

};

int main()
{
    Shakil hasan;
    hasan.age = 21;
    hasan.id = 976;
    strcpy(hasan.name, "Shakil Ahammed");
    
   Shakil nuralam;
   nuralam.age = 25;
   nuralam.id = 1002;
   strcpy(nuralam.name,"Nur Alam");

    cout<<hasan.age<<" "<<hasan.id<<" "<<hasan.name<<endl;
    cout<<nuralam.age<<" "<<nuralam.id<<" "<<nuralam.name<<endl;
    return 0;
}


