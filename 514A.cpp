#include<iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    cin>>s;
    long long int len = s.length();
    int dig;
    char c = s[0];
    if(len>1)
    {

        for(int i=0; i<len; i++)
        {
            dig = s[i]-48;
            if(dig>4)
            {
                dig = 9-dig;
                s[i]=dig+48;
            }
        }
        if(c =='9')
        {
            s[0]=c;
        }
        cout<<s<<endl;
    }
    else
    {
        cout<<s<<endl;
    }


    return 0;

}
