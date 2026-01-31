#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
         int ca=0,cb=0;
        string s;
        cin>>s;
        int len = s.length();
        for(int i=0;i<len;i++)
        {
            if(s[i]=='A')
            {
                ca++;
            }
            else if(s[i]=='B')
            {
                cb++;
            }
        }
        if(ca > cb)
        {
            cout<<"A"<<endl;
        }
        else
        {
            cout<<"B"<<endl;
        }
    }
    return 0;
}
