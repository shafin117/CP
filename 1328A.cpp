#include <iostream>
using namespace std;

int main()
{
    long long int t,a,b;
    cin>>t;
    long long int countx=0;
    for(long long int i=0;i<t;i++)
    {
        cin>>a>>b;
        while(1)
        {
            if(a % b ==0)
            {
                cout<<countx<<endl;
                countx=0;
                break;
            }
            else if(a % b !=0)
            {
                a++;
                countx++;
            }
        }
    }
    return 0;
}
