#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int h,m;
        cin>>h>>m;

        int hm=(24-h)*60;
        cout<<hm-m<<endl;
    }
    return 0;
}
