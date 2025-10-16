// #include<bits/stdc++.h>
// using namespace std;
// class Honda
// {
//     public:
//         char coloer[100];
//         int spread;
//         float length;
// };
// int main ()
// {
//     Honda hero,suzuki;
//     hero.length=5.5;
//     hero.spread = 215;
//     char tmp[100] =" black";
//     strcpy(hero.coloer,tmp);

//     cin.getline(suzuki.coloer,100);
//     cin>>suzuki.length>>suzuki.spread;
        // getchar();

//     cout<<hero.coloer<<" "<<hero.length<<" "<<hero.spread<<endl;
//     cout<<suzuki.coloer<<" "<<suzuki.length<<" "<<suzuki.spread<<endl;
// }

#include<bits/stdc++.h>
using namespace std;
class honda
{
    public:
        char coloar[100];
        float length;
        double spread;

};
int main()
{
    honda suzuki,apaci;
    suzuki.length = 5.25;
    suzuki.spread = 200.7512;
    char shakil[100]  = "black and red";
    strcpy(suzuki.coloar,shakil);

    cout<<suzuki.coloar<<" "<<suzuki.length<<" "<<suzuki.spread<<endl;

    cin.getline(apaci.coloar,100);
    cin>>apaci.length>>apaci.spread;
    cout<<apaci.coloar<<" "<<apaci.length<<" "<<apaci.spread<<endl;
    
}