#include <iostream>
using namespace std;
int main()
{
    long long int n,m;
    cin>>n>>m;
    long long int blue=0,red=0;
    long long int mx=max(n,m);
   while(1)
   {
       if(n==m)
       {
           break;
       }
       if(mx==m)
       {
           if(m % 2 ==0)
           {
               red++;
           }
           else
           {
               n--;
               blue++;
           }
       }
   }
   cout<<blue+red<<endl;
}
