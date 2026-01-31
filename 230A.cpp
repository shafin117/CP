#include <iostream>
#include <algorithm>


using namespace std;
int main()
{

    string s;
    cin>>s;
    int len= s.length();

    sort(s.begin(),s.end());
    int i=0;
    int countx =0;

    for(int i=0;i<len;i++)
    {
        if(s[i] != s[i+1])
        {
            countx++;
        }
    }


     if(countx % 2 !=0)
     {
         cout<<"CHAT WITH HER!"<<endl;
     }
     else
     {
         cout<<"IGNORE HIM!";
     }

    return 0;
}
