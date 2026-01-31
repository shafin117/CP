#include <iostream>
using namespace std;
int main()
{
    long long int n;
    cin>>n;
    long long int arr[n];

    for(long long int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    long long int countx=0;
    for(long long int i=0;i<n;i++)
    {
        if(arr[i]== -1 && arr[i-1] != 1)
        {
            countx++;
        }

    }
    cout<<countx<<endl;
}
