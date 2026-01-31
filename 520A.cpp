#include<iostream>
#include<unordered_set>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;



    if(n < 26)
    {
        cout<<"NO"<<endl;
    }
    else
    {

        for(int i=0;i<s.size();i++)
        {
            if(s[i]>=97 && s[i]<=122)
            {
                s[i] = toupper(s[i]);
            }
        }


    int countx=0;

    unordered_set<char> uset;

    for(char c : s)
    {
        uset.insert(c);
    }


    int len = uset.size();
    if(len == 26)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }


    }
    return 0;

}
