#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int x;
    int sum=0;

    for(int i=0;i<t;i++)
    {
        cin>>x;
        sum = (x/10)+((x/10%10));
        cout<<sum<<endl;

    }

}
