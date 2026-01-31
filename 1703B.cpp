#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int arr[n];

        for(int j=0;j<n;j++)
        {
            int countx=0;
            for(int k=0;k<n;k++)
            {
                if(s[k]==s[j])
                {
                    countx++;
                }
            }
            arr[j]=countx;
        }
        int len =sizeof(arr)/sizeof(arr[0]);
        int ballons=0;
        for(int m=0;m<len;m++)
        {
            if(arr[m]==1)
            {
                ballons += 2;
            }
            else if(arr[m]>1)
            {
                ballons +=1;
            }
        }
        cout<<ballons<<endl;

    }
}
