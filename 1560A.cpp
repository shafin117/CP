#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;

        int k=n;

      while(k % 3==0 || (k / 3)%10 == 3 || (k%10)==3)
       {
           k++;
       }
        cout<<k<<endl;


    }
}
