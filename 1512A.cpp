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
        int arr[n];
        for(int j=0;j<n;j++)
        {
            cin>>arr[j];
        }
        int k=0,m=0;
        while(1)
        {
            if(arr[0] != arr[1] && arr[0] != arr[2])
            {
                cout<<1<<endl;
                break;
            }
            else if(arr[n-1] != arr[n-2] && arr[n-1] != arr[n-3])
            {
                cout<<n<<endl;
                break;
            }
            else if(arr[0] != arr[1] && arr[0]==arr[2])
            {
                cout<<2<<endl;
                break;
            }


             if(arr[k] != arr[m])
            {
                cout<<k+1<<endl;
                break;
            }
            else
            {
                k++;
                m=0;
            }
            m++;

        }


    }
    return 0;
}
