#include<iostream>
using namespace std;
int main()
{
    string s1,s2,s3;
    cin>>s1>>s2>>s3;
    int counts1=0,counts2=0;

    if(s1.size()+ s2.size() < s3.size() || s1.size()+s2.size() > s3.size())
    {
        cout<<"NO"<<endl;
    }
    else
    {
        for(int i=0;i<s3.size();i++)
        {
            for(int j=0;j<s1.size();j++)
            {
                if(s1[j]==s3[i])
                {
                    j++;
                    counts1++;
                }
            }
            for(int k=0;k<s2.size();k++)
            {
                if(s2[k]==s3[i])
                {
                    k++;
                    counts2++;
                }
            }
        }
        if((counts1+counts2)==(s1.size()+s2.size()))
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
