#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    bool istrue = true;

    int countm=0;
    while(n < m)
    {
        int countx =0;
        n++;

        if(n==m)
        {
            break;
        }

        for(int i=1;i<=n;i++)
        {
            if(n % i == 0)
            {
                countx++;
            }
        }

        if(countx == 2)
        {
            istrue = false;
            cout<<"NO"<<endl;
            break;
        }




    }

    for(int i=1;i<=m;i++)
    {
        if(m % i ==0)
        {
            countm++;
        }
    }
    if(countm == 2 && istrue)
    {
        cout<<"YES"<<endl;
    }
    else if(countm > 2 && istrue)
    {
        cout<<"NO"<<endl;
    }

    return 0;
}
