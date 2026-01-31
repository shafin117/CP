#include <iostream>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    char arr[m];
    int x=0;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>arr[j];
             if(arr[j]=='C' || arr[j]=='M' || arr[j]=='Y')
       {
           x=1;
       }

        }


    }


    if(x==1)
    {
        cout<<"#Color"<<endl;
    }
    else
    {
        cout<<"#Black&White"<<endl;
    }
    return 0;
}
