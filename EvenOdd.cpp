#include <iostream>
#include <math.h>

using namespace std;
int main()
{
    long long int n,k;
    cin>>n>>k;

    long long int sizeOdd=0,sizeEven=0;


    if(n % 2 == 0)
    {
        sizeOdd = n/2;
        sizeEven = n/2;
    }
    else
    {
        sizeOdd = (n/2)+1;
        sizeEven = (n/2);
    }



    long long int arrOdd[n],arrEven[n];
    long long int j=0,p=0;


    for(long long int i=1;i<=n;i++)
    {
        if(i % 2 !=0)
        {
            arrOdd[j] = i;
            j++;

        }
        else
        {
            arrEven[p] = i;
            p++;
        }
    }

    if(sizeOdd >= k)
    {
        cout<<arrOdd[k-1];
    }
    else if((k > sizeOdd))
    {
        cout<<arrEven[k-sizeOdd-1];
    }

    return 0;
}
