#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {


    string x="codeforces";
    string s;
    cin>>s;
    int countx =0;
    for(int i=0;i<10;i++)
    {
        if(x[i] != s[i])
        {
            countx++;
        }
    }
    cout<<countx<<endl;
    }
}
