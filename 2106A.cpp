#include<iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        string str;
        cin>>str;
        vector<string>arr;
        int k=0;
        for(int j=0;j<n;j++)
        {
           if(str[j]=='0')
           {
               str[j]='1';
               strcpy(str,arr[k]);
               str[j]='0';
               k++;
           }
           else(str[j]=='1')
           {
               str[j]='0';
               strcpy(str,arr[k]);
               str[j]='1';
               k++;
           }
        }
        int countx =0;
        for(int m=0;m<k;m++)
        {
            for(int n=0;n<arr[m].size();n++)
            {
                if()
            }
        }
    }
}
