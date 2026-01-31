#include <iostream>
#include <string>

using namespace std;

int main()
{
    string str;
    cin>>str;
    int countx =0;
    int sizeStr = str.length();
    for (int i=0;i<sizeStr;i++)
    {
        if(str[i] == 'H' || str[i] == 'Q' || str[i] == '9')
        {
            countx++;
        }
    }
    if(countx != 0)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    return 0;
}
