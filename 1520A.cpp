#include<iostream>
#include<string>
using namespace std;
int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
        int n;
        string s;
        cin>>n;
        cin>>s;
        string x;
        bool isNO = false;
        for(int j=0;j<s.size();j++)
        {
            if(s[j] != s[j+1])
            {
                x[0] = s[j];
                for(int k=j+1;k<s.size();k++)
                {
                    if(s[k]==x[0])
                    {
                        cout<<"NO"<<endl;
                        isNO = true;
                        break;
                    }
                }
                if(isNO)
                {
                    break;
                }
            }
        }
        if(!(isNO))
        {
            cout<<"YES"<<endl;
        }
    }
    return 0;
}
