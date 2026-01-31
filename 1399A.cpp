#include<iostream>
#include<unordered_set>
#include<bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        unordered_set<int> uset;

        for(int j=0;j<n;j++)
        {
            int x;
            cin>>x;
            uset.insert(x);
        }

        vector<int>arr;
        for(auto it=uset.begin();it!= uset.end();it++)
        {
            arr.push_back(*it);
        }
         int countx=0;
         int flag =-1;

        if(uset.size()==1)
        {
            cout<<"YES"<<endl;
            flag =0;

        }

       if(uset.size()> 1)
        {
            for(int k=0,m=1;k<uset.size();k++,m++)
            {
                if(abs(arr[k]-arr[m])==1)
                {
                    countx++;
                }
            }
        }
        if(uset.size()-countx==1 && flag==-1)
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
