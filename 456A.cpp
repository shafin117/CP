#include <iostream>
using namespace std;
int main()
{
    long long int n;
    cin>>n;
    int x=0;
    long long int a[n],b[n];
    for(long long int i=0;i<n;i++)
    {

        cin>>a[i]>>b[i];
    }
    for(long long int i=0,j=0;i<n;i++,j++)
    {
        if((a[i]) < (b[j]))
        {
            x=1;
        }
    }
    if(x==1)
    {
        cout<<"Happy Alex"<<endl;
    }
    else
    {
        cout<<"Poor Alex"<<endl;
    }
    return 0;
}
