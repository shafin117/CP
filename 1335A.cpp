#include <iostream>
using namespace std;
int main()
{
    long long int t,num;
    cin>>t;
    for(long long int i=0;i<t;i++)
    {
        cin>>num;
        if((num %2 !=0)&&(num !=2))
        {
            cout<<(num/2)<<endl;
        }
        else if((num % 2 ==0)&&(num !=0))
        {
            cout<<((num/2)-1)<<endl;
        }
    }
    return 0;

}
