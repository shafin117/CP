#include <iostream>
using namespace std;

int main()
{
    int a,b,mday=0,xday=0;
    cin>>a>>b;
    while(1)
    {
    if(a==0 || b==0)
      {
        break;

      }
    else
       {
        a--;
        b--;
        mday++;
       }
    }
    if(a==0)
    {
    xday = b/2;
    }
   else
    {
    xday = a/2;
    }
      cout<<mday<<" "<<xday<<endl;
      return 0;
}
