#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    int arr[n];
    vector<int>vec;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        if(arr[i]<0)
        {
            vec.push_back(arr[i]);
        }
    }
    int countx=0;
    sort(vec.begin(),vec.end());
    if(vec.size()<m)
    {
        for(int i=0;i<vec.size();i++)
        {
            countx += vec[i];
        }
    }
    else
    {
        for(int i=0;i<m;i++)
        {
            countx += vec[i];
        }
    }
    cout<<(-1)*countx<<endl;
    return 0;

}
