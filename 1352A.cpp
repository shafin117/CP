#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        string s;
        cin>>s;
        int len = s.size();

        int arr[len];
        int num[] ={1,10,100,1000,10000};

        for(int j=0;j<len;j++)
        {
            arr[j]= s[j]-48;
        }
        int countx=0;
        for(int l=0;l<=len;l++)
        {
            if(s[l] != '0')
            {
                countx++;
            }
        }
        cout<<countx-1<<endl;
        for(int k=len-1,m=0;k>=0;k--,m++)
        {
            if(arr[k] !=0)
            {
                cout<<arr[k]*num[m]<<" ";
            }

        }
        cout<<endl;

    }
    return 0;
}
