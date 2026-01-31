#include <iostream>
using namespace std;
int main()
{
    long long int n;
    cin>>n;
    long long arr[n];
    for(long long int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    long long int countx =0,i=0,j=1;

   /* for(long long int i=0;i<n;i++)
    {


        for(long long int j=1;j <= arr[i];j++)
        {
            if(arr[i]%j ==0)
            {
                countx++;
            }
        }
        if(countx==3)
        {
            cout<<"YES"<<endl;
            countx =0;
        }
        else
        {
            cout<<"NO"<<endl;
            countx=0;
        }*/
        while(i < n)
        {
            if(arr[i] % j ==0)
            {
                countx++;
            }
            j++;
            if(j = n-1)
            {
                i++;
            }
        }
    }
    return 0;
}











