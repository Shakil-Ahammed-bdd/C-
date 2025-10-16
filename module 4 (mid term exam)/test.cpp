#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int p =0;p<t;p++)
    {
        int n,s;
        cin>>n;
        cin>>s;
        int a[n];
        for(int i =0;i<n;i++){
            cin>>a[i];
        }
        int flag=0;
        for(int i=0;i<n;i++){
            for(int j = i+1;j<n;j++){
                for(int k =j+1;k<n;k++){
                    int m = a[i]+a[j]+a[k];
                    if(m==s){
                      flag=1;
                     
                    }
                    
                }
                
            }
            
        }
        if(flag==1){
            cout<<"YES";
            cout<<endl;
        } else if(flag==0){
            cout<<"NO";
            cout<<endl;
        } 
    }

    return 0;
}