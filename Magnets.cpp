#include <iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;
    int n[t];
    int countx=0;
    for(int i=0;i<t;i++)
    {
        cin>>n[i];
    }
   for(int i=0,j=0;i<t;i++,j++)
   {
       if(n[i] != n[j+1])
       {
           countx++;
       }
   }
    cout<<countx<<endl;
    return 0;
}
