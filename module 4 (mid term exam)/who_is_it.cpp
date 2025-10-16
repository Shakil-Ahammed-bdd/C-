#include<bits/stdc++.h>
using namespace std;
class Student 
{
    public:
       int id;
       char name[100];
       char sec;
       int total;
};
int main()
{   
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
            Student shakil,laam,anannaya;
        cin>>shakil.id>>shakil.name>>shakil.sec>>shakil.total;
        
        
        cin>>laam.id>>laam.name>>laam.sec>>laam.total;
        
        cin>>anannaya.id>>anannaya.name>>anannaya.sec>>anannaya.total;
      

        int mn = max({shakil.total,laam.total,anannaya.total});
        

        if(mn == shakil.total)
        {
            cout<<shakil.id<<" "<<shakil.name<<" "<<shakil.sec<<" "<<shakil.total<<endl;

        }
        else if(mn == laam.total)
        {
            cout<<laam.id<<" "<<laam.name<<" "<<laam.sec<<" "<<laam.total<<endl;
        }
        else if(mn == anannaya.total)
        {
            cout<<anannaya.id<<" "<<anannaya.name<<" "<<anannaya.sec<<" "<<anannaya.total<<endl;
        }

   

    }

    return 0;
}