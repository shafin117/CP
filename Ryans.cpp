#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int a,b,m;
    int mi;
    for(int i=0;i<t;i++)
    {
        cin>>a>>b;
        mi = min(a,b);
       while(mi % a != mi % b )
       {
           mi++;
       }
       cout<<mi<<endl;

    }
    return 0;
}
