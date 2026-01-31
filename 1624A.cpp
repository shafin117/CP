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
        int arr[n];
        for(int j=0;j<n;j++)
        {
            cin>>arr[j];
        }
        int mx= *max_element(arr,arr+n);
        int countx=0;
        for(int k=0;k<n;k++)
        {
            for(int m=0;m<n;m++)
            {
                if(arr[m]<mx)
                {
                    arr[m]++;
                }
            }
            countx++;
        }
        cout<<countx<<endl;
    }
}
