#include <iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        int x=0,y=0;

        string s;
        cin>>s;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='R')
            {
                x++;
            }
            else if(s[i]=='L')
            {
                x--;
            }
            else if(s[i]=='U')
            {
                y++;
            }
            else if(s[i]=='D')
            {
                x--;
            }

        }
        if((x==1 && y==0)||  (y==1 && x==0)  ||(x==1 && y==1) )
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
