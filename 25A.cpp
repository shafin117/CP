#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int num[t];
    int countx =0,county=0;
    for(int i=0;i<t;i++)
    {
        cin>>num[i];
        if(num[i] %2 ==0)
        {
            countx++;
        }
        else
        {
            county++;
        }
    }
    if(countx == 1)
    {
        for(int i =0;i<t;i++)
        {
            if(num[i] % 2 ==0)
            {
                cout<<i+1<<endl;
            }
        }
    }
    else if(county == 1)
    {
        for(int i=0;i<t;i++)
        {
            if(num[i] % 2 !=0)
            {
                cout<<i+1<<endl;
            }
        }
    }

    return 0;
}
