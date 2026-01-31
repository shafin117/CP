#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        long long int m,a,b,c;
        cin>>m>>a>>b>>c;
        int row = m;
        int s1=0,s2=0,s3=0,s4=0;
        int rem,rem2,rem3;
        if(a>=m)
        {
            s1=m;
        }

        else
        {
            s1=a;
            rem = m-a;
        }

        if(c>= rem && rem !=0)
        {
            s2= rem;
            rem2 = c-rem;

        }
        else
        {
            s2 = c;
        }
        if(b>=row)
        {
            s3 = row;
        }
        else
        {
            s3 = b;
            rem3 = row-b;
        }
        if(rem2 >= rem3 && rem3 !=0 && rem)
        {
            s4= rem3;
        }
        else if(rem2 !=0)
        {
            s4 = rem2;
        }
        cout<<s1+s2+s3+s4<<endl;

    }
    return 0;
}
