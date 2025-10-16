#include<bits/stdc++.h>
using namespace std;
namespace shakil
{
    int age = 21;
    void hello()
    {
        cout<<"Hello Shakil namespace"<<endl;
    }
} // namespace shakil
namespace laam
{
    int age = 22;
    void gelo()
    {
        cout<<"Gelo Laam namespace"<<endl;
    }
}  // namespace laam
namespace anannaya
{
    int age2= 22;
    void gelo2()
    {
        cout<<"Gelo anannaya namespace"<<endl;
    }

}
using namespace shakil;
using namespace anannaya;
int main()
{
    hello();
   
    cout<<laam::age<<endl;
    cout<<age<<endl;
    cout<<age2<<endl;
    
    return 0;
}