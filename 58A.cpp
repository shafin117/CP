#include<iostream>
using namespace std;
int main()
{
    string s;
    cin>>s;

    string str = "hello";

    int len= s.length();
    int countx = 0;

    for(int i=0,j=0;i<len;i++)
    {
        if(s[i]==str[j])
        {
            j++;
            countx++;
        }
    }
    if(countx == 5)
    {
        cout<<"YES"<<endl;

    }
    else
    {
        cout<<"NO"<<endl;
    }

    return 0;
}
