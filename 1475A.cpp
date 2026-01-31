#include <iostream>
using namespace std;
int main()
{
    long long int t;
    cin>>t;
    string n;
    for(long long int i=0;i<t;i++)
    {
        cin>>n;


        int sum=0;
        int len = n.length();
        for(int i=0;i<len;i++)
        {
            sum += n[i]-48;
        }
        if(sum % 3 ==0 || sum % 7 ==0 || sum % 5==0)
        {
            cout<<"YES"<<endl;
        }
        else
        {


        if(sum % 2 !=0 && n[len-1] % 2 !=0)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }

        }

    }
    return 0;
}
