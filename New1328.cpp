#include <iostream>
using namespace std;

int main()
{
    long long int t,a,b;
    cin>>t;
    long long int vagsesh;
    for(long long int i=0;i<t;i++)
    {
        cin>>a>>b;
        while(1)
        {
           vagsesh = a % b;
           if(vagsesh ==0)
           {
               cout<<vagsesh<<endl;
               vagsesh =0;
               break;
           }
           else
           {
               cout<<b-vagsesh<<endl;
               break;
           }
        }
    }
    return 0;
}

