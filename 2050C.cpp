#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    bool flag = false;
    int sum=0;

    for(int i=0;i<t;i++)
    {
        string s;
        cin>>s;
        int len=s.size();

        for(int j=0;j<len;j++)
        {
            s[j] -=48;
        }


        for(int k=0;k<len;k++)
        {
            if(s[k]==2)
            {
                s[k]=4;
               for(int m=0;m<len;m++)
               {

                   sum +=s[m];
               }
               if(sum % 9 ==0)
               {
                   flag = true;
                   cout<<"YES"<<endl;
                   break;
               }
               else
               {
                   s[k]=2;
               }
            }
            else if(s[k]==3)
            {
                  s[k]=9;
               for(int n=0;n<len;n++)
               {

                   sum +=s[n];
               }
               if(sum % 9 ==0)
               {
                   flag = true;
                   cout<<"YES"<<endl;
                   break;
               }
               else
               {
                   s[k]=3;
               }
            }
        }

        if(!flag)
        {
            cout<<"NO"<<endl;
        }

    }
    return 0;
}
