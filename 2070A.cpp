#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    long long int n;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        long long int countx=0;
        cin>>n;
        while(n>=0)
        {
            if(n%3 == n%5)
            {
                countx++;
            }
            n--;
        }
        cout<<countx<<endl;
    }
}
