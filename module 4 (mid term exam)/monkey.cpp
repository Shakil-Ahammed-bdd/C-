#include<bits/stdc++.h>
using namespace std;
int main()
{
     char s[100001];
     while(cin.getline(s,100001))
     {
          int len = strlen(s);
          int j=0;
          for(int i=0; i<len; i++)
          {
               if(s[i] != ' ')
               {
                    s[j] = s[i];
                    j++;
               }
          }
          s[j] = '\0';
          int len2 = strlen(s);
          int array[100001];
          for(int i=0; i<len2; i++)
          {
               array[i] = (int)s[i];
          }
          sort(array,array+len2);
          for(int i=0; i<len2; i++)
          {
               cout <<(char)array[i];
          }
          cout <<endl;
     }
     return 0;
}

