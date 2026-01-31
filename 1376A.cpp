#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;

        int len = s.size();

        char arr[len];
        for(int j=0;j<len;j++)
        {
            arr[j] = s[j];
        }
        for(int k=0;k<=len;k++)
        {
            if(arr[k]==arr[k+1])
            {

                arr[k+1]=' ';
                k++;


            }

        }
        for(int k=0;k<len;k++)
        {
            if(arr[k] != ' ')
            {
                cout<<arr[k];
            }
        }
        cout<<endl;
    }
}
