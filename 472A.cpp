#include <iostream>
using namespace std;
int main()
{
    long long int n;
    cin>>n;
    long long p=0,c=0;
    for(long long int i=0;i<n;i++)
    {
        int r;
        cin>>r;

        if(r > 0)
        {
            p += r;
        }
        else
        {
            if(p<1)
            {
                c++;
            }
            else
            {
                p--;
            }
        }

    }
    cout<<c<<endl;
}
