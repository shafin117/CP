#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
        long long int n;
        cin>>n;
        n = n/2;
        int even=0,odd=0;

        for(int j=1;j<=n;j++)
        {
            even += j*2;
        }
        for(int k=1;k<=n-1;k++)
        {
            odd += (2*k)-1;
        }

        int che = even - odd;
        if(che > 0 && che % 2 !=0)
        {
            cout<<"YES"<<endl;
            for(int m=1;m<=n;m++)
            {
                cout<<m*2<<" ";
            }
            for(int p=1;p<=n-1;p++)
            {
                cout<<2*p-1<<" ";
            }
            cout<<che<<endl;
        }
        else if(che % 2==0)
        {
            cout<<"NO"<<endl;
        }

    }
    return 0;
}
