#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int n;
    cin>>n;

    long long int arr[n];

    for(int long long i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    long long int maxel = *max_element(arr,arr+n);
    long long  int countx=0;

    for(long long int i=0;i<n;i++)
    {
        long long int sub = maxel-arr[i];
        countx += sub;
    }

     cout<<countx<<endl;

     return 0;

}
