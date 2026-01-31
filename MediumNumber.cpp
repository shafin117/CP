#include <iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;

    int a,b,c;


    for(int i=0;i<t;i++)
    {
        cin>>a>>b>>c;
        if(((a<b)&&(a>c)) || ((a<c)&&(a>b)))
           {
               cout<<a<<endl;
           }
           else if(((b<a)&&(b>c)) || ((b<c)&&(b>a)))
            {
                cout<<b<<endl;
            }
            else
            {
                cout<<c<<endl;
            }
    }
    return 0;
}
