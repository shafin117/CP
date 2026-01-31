#include <iostream>
using namespace std;
int main()
{
    long long int k,l,m,n,d;
    cin>>k>>l>>m>>n>>d;
    long long int countx=0;

    for(long long int i=1;i<=d;i++)
    {
        if(i % k ==0 || i % l ==0 || i % m ==0 || i % n==0)
        {
            countx++;
        }
    }
    cout<<countx<<endl;
    return 0;
}
