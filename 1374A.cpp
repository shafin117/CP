#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        long long int x,y,n,mod;
        cin>>x>>y>>n;

        while(mod != y)
        {
            mod = n % x;
            if(mod == y)
            {
                break;
            }
            else
            {
                n--;
            }

        }
        cout<<n<<endl;

    }
    return 0;
}
