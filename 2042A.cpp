#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n,k;
        cin>>n>>k;
        int arr[n];
        int coin= 0;

        int x =0;


        for(int j=0;j<n;j++)
        {
            cin>>arr[j];
        }


        for(int m=0;m<n;m++)
        {
            if(arr[m]==k)
            {
                x=1;
                cout<<0<<endl;
                break;
            }
        }
        if(x==0)
        {
            for(int z=0;z<n;z++)
            {

                if(coin < k )
                {
                    coin += arr[z];
                }
                if(coin + arr[z] >= k)
                {
                    coin = coin-arr[z];
                }


            }
            if(coin < k)
            {
                cout<<k-coin<<endl;
            }
            else if(coin > k)
            {
                cout<<coin-k<<endl;
            }

        }


    }
}
