#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int m=0,c=0;
    int mi,ch;
    for(int i=0;i<n;i++)
    {
        cin>>mi>>ch;
        if(mi > ch)
        {
            m++;
        }
        else if(mi<ch)
        {
            c++;
        }

    }
    if(m > c)
    {
        cout<<"Mishka"<<endl;
    }
    else if(m < c)
    {
        cout<<"Chris"<<endl;
    }
    else if(m==c)
    {
        cout<<"Friendship is magic!^^"<<endl;
    }
   return 0;
}
