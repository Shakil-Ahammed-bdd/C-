// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s;
//      cin>> s;
//     // cout <<s.size()<<endl;
//     // cout <<s.max_size()<<endl; //online compilar 10^6/7 porjontw diye thake
//     // cout <<s.capacity()<<endl;
//         cout<<s.capacity()<<endl;
//         cout<<s.size()<<endl;
//         s = "dkflkdsjflfjljlfjsldkfjsdlfjweroierjdfoifjolkjlgogldfkjlfj";
//         cout<<s.capacity()<<endl;
//         cout<<s.size()<<endl;
//         s.clear();
//        if(s.empty()==true)
//        {
//         cout<<"Empty"<<endl;
//        }
//        else{
//         cout<<"Not Empty"<<endl;
//        }
//     cout<<s.size()<<endl;
    
// }

#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    s.resize(6);
    cout<<s<<endl;
    s.resize(11,'Y');
    cout<<s<<endl;
    return 0;
}