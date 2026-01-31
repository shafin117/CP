#include<iostream>
#include<vector>
using namespace std;

void right(vector<char>arr,string s,int len)
{
     for(int i=0; i<len; i++)
        {
            for(int j=0; j<33; j++)
            {
                if(s[i]==arr[j])
                {
                    s[i] = arr[j-1];
                }
            }
        }
        for(int i=0; i<len; i++)
        {
            cout<<s[i];
        }
}

void left(vector<char>arr,string s,int len)
{
    for(int m=0; m<len; m++)
        {
            for(int p=33; p>=0; p--)
            {
                if(s[m]==arr[p])
                {
                    s[m] = arr[p+1];
                }
            }
        }
        for(int k=0; k<len; k++)
        {
            cout<<s[k];
        }
}
int main()
{
    char c;
    cin>>c;
    string s;
    cin>>s;
    vector<char>arr = {'q','w','e','r','t','y','u','i','o','p','[',']','\\','a','s','d','f','g','h','j','k','l',';','z','x','c','v','b','n','m',',','.','/'};
    int len= s.size();

    if(c=='R')
    {
        right(arr,s,len);
    }
    else if(c=='L')
    {
        left(arr,s,len);
    }

    return 0;
}
