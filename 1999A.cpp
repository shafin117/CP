#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
       string s;
       cin>>s;

       int res = (s[0]-48)+(s[1]-48);
       cout<<res<<endl;

    }
    return 0;
}
