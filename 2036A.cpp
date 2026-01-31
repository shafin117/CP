#include <iostream>
#include <cmath>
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
        int countx=0;
        for(int j=0;j<n;j++)
        {
            cin>>arr[j];
        }
        if(n % 2==0)
        {
             for(int k=0;k<n;k++)
                 {

            if(abs(arr[k]-arr[k+1])== 5 || abs(arr[k]-arr[k+1])==7)
            {
                countx++;
            }

                  }
        }
        else if(n==3)
        {
              for(int k=0;k<n;k++)
            {
                  if(abs(arr[k]-arr[k+1])== 5 || abs(arr[k]-arr[k+1])==7)
                {
                countx++;
                }



        }
        }
        else
        {
            for(int k=0;k<n-2;k++)
            {
                  if(abs(arr[k]-arr[k+1])== 5 || abs(arr[k]-arr[k+1])==7)
                {
                countx++;
                }

            }
        }

        if(n % 2 ==0)
        {
            if(countx == (n-1))
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
        else
        {
            if(countx == ((n-1)))
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
    }
    return 0;
}
