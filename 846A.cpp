#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++)
    {
        if(arr[i]==1 && arr[i+1]==0)
        {
            arr[i+1]=99;
        }

    }
    int countx=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]!=99)
        {
            countx++;
        }
    }
    cout<<countx<<endl;
}
