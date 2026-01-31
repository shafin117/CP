#include<iostream>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;

    int arr[n];
    int countx=0;

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
         if(arr[i]+k <=5)
        {
            countx++;
        }
    }

    cout<<countx/3<<endl;
    return 0;
}
