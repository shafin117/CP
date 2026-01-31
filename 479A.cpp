#include <iostream>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b>>c;

    if(a==b && b==c && a==c)
    {
       if(a==1)
       {
           cout<<a+b+c<<endl;
       }
       else{
         cout<<a*b*c<<endl;
       }
    }
    else
    {



    int boro = max((max(a,b)),c);

    if(boro == a)
    {
        if(b==1 || c == 1)
        {
            cout<<(b+c)*a<<endl;
        }
        else
        {
            cout<<a*b*c<<endl;
        }
    }

    if(boro == b)
    {
       if(a==1 && c==1)
       {
           cout<<a+b+c<<endl;
       }
       else
       {



        int mi = min(a,c);
        int ma = max(a,c);
        if(mi == 1)
        {
            cout<<(mi+b)*ma<<endl;
        }
        else
        {
            cout<<a*b*c<<endl;
        }
       }

    }
    if (boro == c && c !=a)
    {
        if(a==1 || b==1)
        {
            cout<<(a+b)*c<<endl;
        }
        else{
            cout<<a*b*c<<endl;
        }
    }
    }


    return 0;

}
