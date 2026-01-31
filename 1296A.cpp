#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        int sum=0;
        int arr[n];
        for(int j=0;j<n;j++)
        {
            cin>>arr[j];
        }

        for(int k=0;k<n;k++)
        {
            sum += arr[k];
        }


        if(sum % 2 !=0)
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
