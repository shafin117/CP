#include <iostream>
#include <string>
using namespace std;
int main()
{
    long long int a1,a2,a3,a4;
    cin>>a1>>a2>>a3>>a4;

    string s;
    cin>>s;
    long long int countx =0;
    long long int len = s.length();

    for(long long int i=0;i<len;i++)
    {
        if(s[i]=='1')
        {
            countx += a1;
        }
         if(s[i]=='2')
        {
            countx += a2;
        }
         if(s[i]=='3')
        {
            countx += a3;
        }
         if(s[i]=='4')
        {
            countx += a4;
        }

    }
    cout<<countx<<endl;
    return 0;
}
