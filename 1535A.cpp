#include <iostream>
using namespace std;
int main()
{
    long long int t;
    cin>>t;
    for(long long int i=0;i<t;i++)
    {
        int s1,s2,s3,s4;
        cin>>s1>>s2>>s3>>s4;

        int los1 = min(s1,s2);
        int los2 = min(s3,s4);
        int win1 = max(s1,s2);
        int win2 = max(s3,s4);

        if(los1 > win2 || los2 > win1)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }
    }
}
