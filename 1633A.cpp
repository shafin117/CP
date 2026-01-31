#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int n;
    int counta=0,countb=0;
    for(int i=0;i<t;i++)
    {
        cin>>n;
        int p=n;
        while(n % 7 !=0)
        {
            n++;
            counta++;

        }
        while(p % 7 !=0 && p !=0)
        {
            p--;
            countb++;
        }

        if(counta < countb)
        {
            cout<<n<<endl;
        }
        else
        {
            cout<<p<<endl;
        }
    }
    return 0;
}
