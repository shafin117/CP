#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    int d=0,s=0;
    int left=0,rigth=n-1;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for(int i=0;i<n;i++)
    {
       if(i % 2 ==0)
       {
           int mx=max(arr[left],arr[rigth]);
           if(arr[left]==mx)
           {
               s += arr[left];
               left++;
           }
           else
           {
               s +=arr[rigth];
               rigth--;
           }

       }
       else
       {

           int mx=max(arr[left],arr[rigth]);
           if(arr[left]==mx)
           {
               d += arr[left];
               left++;
           }
           else
           {
               d +=arr[rigth];
               rigth--;
           }
       }

    }
    cout<<s<<" "<<d;
    return 0;
}
