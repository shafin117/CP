#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        long long int n,k;
        cin>>n>>k;
        long long dv = (k-1)/(n-1);
        cout<<dv+k<<endl;

    }
    return 0;
}
