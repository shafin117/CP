#include <iostream>
#include <string>

using namespace std;
int main()
{
    string str;
    cin>>str;
    long long int len= str.length();
    long long int arr[len];
    int x=0;

    if(str[0] !='-')
    {
        cout<<str<<endl;
    }
    else if(str[0]=='-' && str[2]=='0' && len==3)
    {
        cout<<0;
    }
    else
    {

        if(str[len-1] > str[len-2])
        {
            for(long long int i=0;i<len-1;i++)
            {
                cout<<str[i];
            }
        }
        else if(str[len-1] < str[len-2])
        {
            for(long long int j=0;j<len-1;j++)
            {
                if(j != (len-2))
                {
                    cout<<str[j];

                }
            }
            cout<<str[len-1];
        }
        else if(str[len-1] == str[len-2])
        {
            for(long long int m=0;m<len-1;m++)
            {
                cout<<str[m];
            }
        }

    }
    return 0;
}
