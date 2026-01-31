#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    pair<char,int> pr[10];

    int p=0,s=0;

    for(int i=0;i<n;i++)
    {
        cin>>pr[i].first>>pr[i].second;
    }

    for(int i=0;i<n;i++)
    {
        if(pr[i].first =='P')
        {
            p += pr[i].second;
        }
        else if(pr[i].first == 'B')
        {
            s = pr[i].second;
        }


        if(pr[i].first =='B' && s>p && (s-p)>0)
        {
            cout<<"YES"<<endl;
            s =0;
            p=0;
        }
        else if(pr[i].first =='B' && s==p)
        {
            cout<<"NO"<<endl;
        }
        else if(pr[i].first =='B' && p>s)
        {
            p -= s;
            continue;
        }


    }
}
