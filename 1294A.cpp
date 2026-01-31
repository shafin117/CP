#include<iostream>
using namespace std;
int main()
{
    long long int t;
    cin>>t;
    for(long long int i=0;i<t;i++)
    {
        long long int a,b,c,n;
        cin>>a>>b>>c>>n;
        if((a+b+c+n) % 3 ==0)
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
